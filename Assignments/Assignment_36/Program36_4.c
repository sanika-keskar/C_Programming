int Maximum(PNODE Head)
{
    int iMax = 0;

    if(Head == NULL)
    {
        return 0;
    }

    iMax = Head->data;

    while(Head != NULL)
    {
        if(Head->data > iMax)
        {
            iMax = Head->data;
        }

        Head = Head->next;
    }

    return iMax;
}