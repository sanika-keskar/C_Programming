int Minimum(PNODE Head)
{
    int iMin = 0;

    if(Head == NULL)
    {
        return 0;
    }

    iMin = Head->data;

    while(Head != NULL)
    {
        if(Head->data < iMin)
        {
            iMin = Head->data;
        }

        Head = Head->next;
    }

    return iMin;
}