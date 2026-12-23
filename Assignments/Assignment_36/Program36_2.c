int SearchLastOcc(PNODE Head, int no)
{
    int iPos = 0;
    int iLastPos = 0;

    while(Head != NULL)
    {
        iPos++;

        if(Head->data == no)
        {
            iLastPos = iPos;
        }

        Head = Head->next;
    }

    return iLastPos;
}