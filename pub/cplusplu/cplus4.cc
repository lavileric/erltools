/*************************************************************************/
/*                                                                       */
/*        Produced by MetaGen version 2.0  -    1989-2006                 */
/*       Syntaxic Analyzer Meta Generator developped by                  */
/*                  Eric Lavillonniere                                   */
/*                                                                       */
/*************************************************************************/

#include "token.h"
#include "cplus.h"


#line 3732 "cplus.met"
PPTREE cplus::for_statement ( int error_free)
#line 3732 "cplus.met"
{
#line 3732 "cplus.met"
    int  _oldswitchContext = switchContext;
#line 3732 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3732 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3732 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3732 "cplus.met"
    int _Debug = TRACE_RULE("for_statement",TRACE_ENTER,(PPTREE)0);
#line 3732 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3732 "cplus.met"
#line 3732 "cplus.met"
    PPTREE statTree = (PPTREE) 0,opt = (PPTREE) 0;
#line 3732 "cplus.met"
#line 3734 "cplus.met"
     bool isDecl = false ;
#line 3734 "cplus.met"
#line 3735 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3735 "cplus.met"
    if (  !SEE_TOKEN( POUV,"(") || !(CommTerm(),1)) {
#line 3735 "cplus.met"
        MulFreeTree(2,opt,statTree);
        TOKEN_EXIT(for_statement_exit,"(")
#line 3735 "cplus.met"
    } else {
#line 3735 "cplus.met"
        tokenAhead = 0 ;
#line 3735 "cplus.met"
    }
#line 3735 "cplus.met"
#line 3736 "cplus.met"
    if (NPUSH_CALL_AFF_VERIF(opt = ,_Tak(expression_for), 68, cplus)){
#line 3736 "cplus.met"
#line 3737 "cplus.met"
        {
#line 3737 "cplus.met"
            PPTREE _ptRes0=0;
#line 3737 "cplus.met"
            _ptRes0= MakeTree(FOR, 4);
#line 3737 "cplus.met"
            ReplaceTree(_ptRes0, 1, opt );
#line 3737 "cplus.met"
            statTree=_ptRes0;
#line 3737 "cplus.met"
        }
#line 3737 "cplus.met"
    } else {
#line 3737 "cplus.met"
#line 3739 "cplus.met"
        if (NPUSH_CALL_AFF_VERIF(opt = ,_Tak(data_declaration_for), 46, cplus)){
#line 3739 "cplus.met"
#line 3740 "cplus.met"
#line 3741 "cplus.met"
            {
#line 3741 "cplus.met"
                PPTREE _ptRes0=0;
#line 3741 "cplus.met"
                _ptRes0= MakeTree(FOR, 4);
#line 3741 "cplus.met"
                ReplaceTree(_ptRes0, 1, opt );
#line 3741 "cplus.met"
                statTree=_ptRes0;
#line 3741 "cplus.met"
            }
#line 3741 "cplus.met"
#line 3742 "cplus.met"
             isDecl = true ;
#line 3742 "cplus.met"
#line 3742 "cplus.met"
#line 3742 "cplus.met"
        } else {
#line 3742 "cplus.met"
#line 3745 "cplus.met"
            {
#line 3745 "cplus.met"
                PPTREE _ptRes0=0;
#line 3745 "cplus.met"
                _ptRes0= MakeTree(FOR, 4);
#line 3745 "cplus.met"
                statTree=_ptRes0;
#line 3745 "cplus.met"
            }
#line 3745 "cplus.met"
        }
#line 3745 "cplus.met"
    }
#line 3745 "cplus.met"
#line 3746 "cplus.met"
    if (( isDecl ) && 
#line 3746 "cplus.met"
       ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(DPOI,":") && (tokenAhead = 0,CommTerm(),1))){
#line 3746 "cplus.met"
#line 3747 "cplus.met"
#line 3748 "cplus.met"
        {
#line 3748 "cplus.met"
            PPTREE _ptTree0=0;
#line 3748 "cplus.met"
            {
#line 3748 "cplus.met"
                PPTREE _ptTree1=0,_ptRes1=0;
#line 3748 "cplus.met"
                _ptRes1= MakeTree(ALL_OF, 2);
#line 3748 "cplus.met"
                ReplaceTree(_ptRes1, 1, opt );
#line 3748 "cplus.met"
                if ( (_ptTree1=NQUICK_CALL(_Tak(expression)(error_free), 67, cplus))== (PPTREE) -1 ) {
#line 3748 "cplus.met"
                    MulFreeTree(5,_ptRes1,_ptTree1,_ptTree0,opt,statTree);
                    PROG_EXIT(for_statement_exit,"for_statement")
#line 3748 "cplus.met"
                }
#line 3748 "cplus.met"
                ReplaceTree(_ptRes1, 2, _ptTree1);
#line 3748 "cplus.met"
                _ptTree0=_ptRes1;
#line 3748 "cplus.met"
            }
#line 3748 "cplus.met"
            ReplaceTree(statTree , 1 , _ptTree0);
#line 3748 "cplus.met"
        }
#line 3748 "cplus.met"
#line 3748 "cplus.met"
#line 3748 "cplus.met"
    } else {
#line 3748 "cplus.met"
#line 3751 "cplus.met"
#line 3752 "cplus.met"
        (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3752 "cplus.met"
        if (  !SEE_TOKEN( PVIR,";") || !(CommTerm(),1)) {
#line 3752 "cplus.met"
            MulFreeTree(2,opt,statTree);
            TOKEN_EXIT(for_statement_exit,";")
#line 3752 "cplus.met"
        } else {
#line 3752 "cplus.met"
            tokenAhead = 0 ;
#line 3752 "cplus.met"
        }
#line 3752 "cplus.met"
#line 3753 "cplus.met"
        if (NPUSH_CALL_AFF_VERIF(opt = ,_Tak(expression), 67, cplus)){
#line 3753 "cplus.met"
#line 3754 "cplus.met"
            ReplaceTree(statTree ,2 ,opt );
#line 3754 "cplus.met"
#line 3754 "cplus.met"
        }
#line 3754 "cplus.met"
#line 3755 "cplus.met"
        (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3755 "cplus.met"
        if (  !SEE_TOKEN( PVIR,";") || !(CommTerm(),1)) {
#line 3755 "cplus.met"
            MulFreeTree(2,opt,statTree);
            TOKEN_EXIT(for_statement_exit,";")
#line 3755 "cplus.met"
        } else {
#line 3755 "cplus.met"
            tokenAhead = 0 ;
#line 3755 "cplus.met"
        }
#line 3755 "cplus.met"
#line 3756 "cplus.met"
        if (NPUSH_CALL_AFF_VERIF(opt = ,_Tak(expression), 67, cplus)){
#line 3756 "cplus.met"
#line 3757 "cplus.met"
            ReplaceTree(statTree ,3 ,opt );
#line 3757 "cplus.met"
#line 3757 "cplus.met"
        }
#line 3757 "cplus.met"
#line 3757 "cplus.met"
    }
#line 3757 "cplus.met"
#line 3759 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3759 "cplus.met"
    if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 3759 "cplus.met"
        MulFreeTree(2,opt,statTree);
        TOKEN_EXIT(for_statement_exit,")")
#line 3759 "cplus.met"
    } else {
#line 3759 "cplus.met"
        tokenAhead = 0 ;
#line 3759 "cplus.met"
    }
#line 3759 "cplus.met"
#line 3760 "cplus.met"
    {
#line 3760 "cplus.met"
        switchContext = 0 ;
#line 3760 "cplus.met"
#line 3761 "cplus.met"
        {
#line 3761 "cplus.met"
            PPTREE _ptTree0=0;
#line 3761 "cplus.met"
            if ( (_ptTree0=NQUICK_CALL(_Tak(statement)(error_free), 149, cplus))== (PPTREE) -1 ) {
#line 3761 "cplus.met"
                MulFreeTree(3,_ptTree0,opt,statTree);
                PROG_EXIT(for_statement_exit,"for_statement")
#line 3761 "cplus.met"
            }
#line 3761 "cplus.met"
            ReplaceTree(statTree , 4 , _ptTree0);
#line 3761 "cplus.met"
        }
#line 3761 "cplus.met"
        switchContext =  _oldswitchContext;
#line 3761 "cplus.met"
    }
#line 3761 "cplus.met"
#line 3762 "cplus.met"
    {
#line 3762 "cplus.met"
        _retValue = statTree ;
#line 3762 "cplus.met"
        goto for_statement_ret;
#line 3762 "cplus.met"
        
#line 3762 "cplus.met"
    }
#line 3762 "cplus.met"
#line 3762 "cplus.met"
#line 3762 "cplus.met"

#line 3763 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3763 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 3763 "cplus.met"
switchContext =  _oldswitchContext;
#line 3763 "cplus.met"
return((PPTREE) 0);
#line 3763 "cplus.met"

#line 3763 "cplus.met"
for_statement_exit :
#line 3763 "cplus.met"

#line 3763 "cplus.met"
    _Debug = TRACE_RULE("for_statement",TRACE_EXIT,(PPTREE)0);
#line 3763 "cplus.met"
    _funcLevel--;
#line 3763 "cplus.met"
    switchContext =  _oldswitchContext;
#line 3763 "cplus.met"
    return((PPTREE) -1) ;
#line 3763 "cplus.met"

#line 3763 "cplus.met"
for_statement_ret :
#line 3763 "cplus.met"
    
#line 3763 "cplus.met"
    _Debug = TRACE_RULE("for_statement",TRACE_RETURN,_retValue);
#line 3763 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3763 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 3763 "cplus.met"
    switchContext =  _oldswitchContext;
#line 3763 "cplus.met"
    return _retValue ;
#line 3763 "cplus.met"
}
#line 3763 "cplus.met"

#line 3763 "cplus.met"
#line 3604 "cplus.met"
PPTREE cplus::func_declaration ( int error_free)
#line 3604 "cplus.met"
{
#line 3604 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3604 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3604 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3604 "cplus.met"
    int _Debug = TRACE_RULE("func_declaration",TRACE_ENTER,(PPTREE)0);
#line 3604 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3604 "cplus.met"
#line 3604 "cplus.met"
    PPTREE _addlist1 = (PPTREE) 0;
#line 3604 "cplus.met"
#line 3604 "cplus.met"
    PPTREE funcTree = (PPTREE) 0,opt = (PPTREE) 0,decList = (PPTREE) 0,range = (PPTREE) 0,exception = (PPTREE) 0,listRange = (PPTREE) 0;
#line 3604 "cplus.met"
#line 3608 "cplus.met"
    if (! (NPUSH_CALL_AFF_VERIF(funcTree = ,_Tak(type_and_declarator), 155, cplus))){
#line 3608 "cplus.met"
#line 3610 "cplus.met"
#line 3611 "cplus.met"
        {
#line 3611 "cplus.met"
            PPTREE _ptTree0=0,_ptRes0=0;
#line 3611 "cplus.met"
            _ptRes0= MakeTree(FUNC, 11);
#line 3611 "cplus.met"
            if ( (_ptTree0=NQUICK_CALL(_Tak(sc_specifier)(error_free), 136, cplus))== (PPTREE) -1 ) {
#line 3611 "cplus.met"
                MulFreeTree(9,_ptRes0,_ptTree0,_addlist1,decList,exception,funcTree,listRange,opt,range);
                PROG_EXIT(func_declaration_exit,"func_declaration")
#line 3611 "cplus.met"
            }
#line 3611 "cplus.met"
            ReplaceTree(_ptRes0, 1, _ptTree0);
#line 3611 "cplus.met"
            funcTree=_ptRes0;
#line 3611 "cplus.met"
        }
#line 3611 "cplus.met"
#line 3612 "cplus.met"
        {
#line 3612 "cplus.met"
            PPTREE _ptTree0=0;
#line 3612 "cplus.met"
            if ( (_ptTree0=NQUICK_CALL(_Tak(func_declarator)(error_free), 82, cplus))== (PPTREE) -1 ) {
#line 3612 "cplus.met"
                MulFreeTree(8,_ptTree0,_addlist1,decList,exception,funcTree,listRange,opt,range);
                PROG_EXIT(func_declaration_exit,"func_declaration")
#line 3612 "cplus.met"
            }
#line 3612 "cplus.met"
            ReplaceTree(funcTree , 3 , _ptTree0);
#line 3612 "cplus.met"
        }
#line 3612 "cplus.met"
#line 3612 "cplus.met"
#line 3612 "cplus.met"
    }
#line 3612 "cplus.met"
#line 3614 "cplus.met"
    {
#line 3614 "cplus.met"
        PPTREE _ptTree0=0;
#line 3614 "cplus.met"
        if ( (_ptTree0=NQUICK_CALL(_Tak(parameter_list_extended)(error_free), 116, cplus))== (PPTREE) -1 ) {
#line 3614 "cplus.met"
            MulFreeTree(8,_ptTree0,_addlist1,decList,exception,funcTree,listRange,opt,range);
            PROG_EXIT(func_declaration_exit,"func_declaration")
#line 3614 "cplus.met"
        }
#line 3614 "cplus.met"
        ReplaceTree(funcTree , 4 , _ptTree0);
#line 3614 "cplus.met"
    }
#line 3614 "cplus.met"
#line 3615 "cplus.met"
    if (NPUSH_CALL_AFF_VERIF(range = ,_Tak(range_modifier_function), 132, cplus)){
#line 3615 "cplus.met"
#line 3616 "cplus.met"
        ReplaceTree(funcTree ,5 ,range );
#line 3616 "cplus.met"
#line 3616 "cplus.met"
    }
#line 3616 "cplus.met"
#line 3623 "cplus.met"
    if (NPUSH_CALL_AFF_VERIF(exception = ,_Tak(exception_list), 65, cplus)){
#line 3623 "cplus.met"
#line 3625 "cplus.met"
        ReplaceTree(funcTree ,9 ,exception );
#line 3625 "cplus.met"
#line 3625 "cplus.met"
    }
#line 3625 "cplus.met"
#line 3626 "cplus.met"
    if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(EGAL,"=") && (tokenAhead = 0,CommTerm(),1)){
#line 3626 "cplus.met"
#line 3627 "cplus.met"
#line 3628 "cplus.met"
        (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3628 "cplus.met"
        if (  !SEE_TOKEN( DELETE,"delete") || !(CommTerm(),1)) {
#line 3628 "cplus.met"
            MulFreeTree(7,_addlist1,decList,exception,funcTree,listRange,opt,range);
            TOKEN_EXIT(func_declaration_exit,"delete")
#line 3628 "cplus.met"
        } else {
#line 3628 "cplus.met"
            tokenAhead = 0 ;
#line 3628 "cplus.met"
        }
#line 3628 "cplus.met"
#line 3629 "cplus.met"
        (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3629 "cplus.met"
        if (  !SEE_TOKEN( PVIR,";") || !(CommTerm(),1)) {
#line 3629 "cplus.met"
            MulFreeTree(7,_addlist1,decList,exception,funcTree,listRange,opt,range);
            TOKEN_EXIT(func_declaration_exit,";")
#line 3629 "cplus.met"
        } else {
#line 3629 "cplus.met"
            tokenAhead = 0 ;
#line 3629 "cplus.met"
        }
#line 3629 "cplus.met"
#line 3630 "cplus.met"
        {
#line 3630 "cplus.met"
            PPTREE _ptTree0=0;
#line 3630 "cplus.met"
            {
#line 3630 "cplus.met"
                PPTREE _ptTree1=0;
#line 3630 "cplus.met"
                {
#line 3630 "cplus.met"
                    PPTREE _ptRes2=0;
#line 3630 "cplus.met"
                    _ptRes2= MakeTree(DELETE_FUNCTION, 0);
#line 3630 "cplus.met"
                    _ptTree1=_ptRes2;
#line 3630 "cplus.met"
                }
#line 3630 "cplus.met"
                _ptTree0=ReplaceTree(funcTree , 10 , _ptTree1);
#line 3630 "cplus.met"
            }
#line 3630 "cplus.met"
            _retValue =_ptTree0;
#line 3630 "cplus.met"
            goto func_declaration_ret;
#line 3630 "cplus.met"
        }
#line 3630 "cplus.met"
#line 3630 "cplus.met"
#line 3630 "cplus.met"
    } else {
#line 3630 "cplus.met"
#line 3633 "cplus.met"
#line 3633 "cplus.met"
        _addlist1 = decList ;
#line 3633 "cplus.met"
#line 3634 "cplus.met"
        while (NPUSH_CALL_AFF_VERIF(opt = ,_Tak(data_declaration), 45, cplus)) { 
#line 3634 "cplus.met"
#line 3635 "cplus.met"
#line 3635 "cplus.met"
            _addlist1 =AddList(_addlist1 ,opt );
#line 3635 "cplus.met"
#line 3635 "cplus.met"
            if (decList){
#line 3635 "cplus.met"
#line 3635 "cplus.met"
                _addlist1 = SonTree (_addlist1 ,2 );
#line 3635 "cplus.met"
            } else {
#line 3635 "cplus.met"
#line 3635 "cplus.met"
                decList = _addlist1 ;
#line 3635 "cplus.met"
            }
#line 3635 "cplus.met"
        } 
#line 3635 "cplus.met"
#line 3636 "cplus.met"
        ReplaceTree(funcTree ,6 ,decList );
#line 3636 "cplus.met"
#line 3637 "cplus.met"
        {
#line 3637 "cplus.met"
            PPTREE _ptTree0=0;
#line 3637 "cplus.met"
            if ( (_ptTree0=NQUICK_CALL(_Tak(ctor_initializer)(error_free), 37, cplus))== (PPTREE) -1 ) {
#line 3637 "cplus.met"
                MulFreeTree(8,_ptTree0,_addlist1,decList,exception,funcTree,listRange,opt,range);
                PROG_EXIT(func_declaration_exit,"func_declaration")
#line 3637 "cplus.met"
            }
#line 3637 "cplus.met"
            ReplaceTree(funcTree , 7 , _ptTree0);
#line 3637 "cplus.met"
        }
#line 3637 "cplus.met"
#line 3638 "cplus.met"
        {
#line 3638 "cplus.met"
            PPTREE _ptTree0=0;
#line 3638 "cplus.met"
            {
#line 3638 "cplus.met"
                PPTREE _ptTree1=0;
#line 3638 "cplus.met"
                if ( (_ptTree1=NQUICK_CALL(_Tak(compound_statement)(error_free), 33, cplus))== (PPTREE) -1 ) {
#line 3638 "cplus.met"
                    MulFreeTree(9,_ptTree1,_ptTree0,_addlist1,decList,exception,funcTree,listRange,opt,range);
                    PROG_EXIT(func_declaration_exit,"func_declaration")
#line 3638 "cplus.met"
                }
#line 3638 "cplus.met"
                _ptTree0=ReplaceTree(funcTree , 8 , _ptTree1);
#line 3638 "cplus.met"
            }
#line 3638 "cplus.met"
            _retValue =_ptTree0;
#line 3638 "cplus.met"
            goto func_declaration_ret;
#line 3638 "cplus.met"
        }
#line 3638 "cplus.met"
#line 3638 "cplus.met"
    }
#line 3638 "cplus.met"
#line 3638 "cplus.met"
#line 3639 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3639 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 3639 "cplus.met"
return((PPTREE) 0);
#line 3639 "cplus.met"

#line 3639 "cplus.met"
func_declaration_exit :
#line 3639 "cplus.met"

#line 3639 "cplus.met"
    _Debug = TRACE_RULE("func_declaration",TRACE_EXIT,(PPTREE)0);
#line 3639 "cplus.met"
    _funcLevel--;
#line 3639 "cplus.met"
    return((PPTREE) -1) ;
#line 3639 "cplus.met"

#line 3639 "cplus.met"
func_declaration_ret :
#line 3639 "cplus.met"
    
#line 3639 "cplus.met"
    _Debug = TRACE_RULE("func_declaration",TRACE_RETURN,_retValue);
#line 3639 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3639 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 3639 "cplus.met"
    return _retValue ;
#line 3639 "cplus.met"
}
#line 3639 "cplus.met"

#line 3639 "cplus.met"
#line 2613 "cplus.met"
PPTREE cplus::func_declarator ( int error_free)
#line 2613 "cplus.met"
{
#line 2613 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 2613 "cplus.met"
    int _value,_nbPre = 0 ;
#line 2613 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 2613 "cplus.met"
    int _Debug = TRACE_RULE("func_declarator",TRACE_ENTER,(PPTREE)0);
#line 2613 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 2613 "cplus.met"
#line 2613 "cplus.met"
    PPTREE valTree = (PPTREE) 0,funcDecl = (PPTREE) 0;
#line 2613 "cplus.met"
#line 2615 "cplus.met"
    if (NPUSH_CALL_AFF_VERIF(valTree = ,_Tak(range_modifier), 131, cplus)){
#line 2615 "cplus.met"
#line 2616 "cplus.met"
        {
#line 2616 "cplus.met"
            PPTREE _ptTree0=0;
#line 2616 "cplus.met"
            {
#line 2616 "cplus.met"
                PPTREE _ptTree1=0;
#line 2616 "cplus.met"
                if ( (_ptTree1=NQUICK_CALL(_Tak(func_declarator)(error_free), 82, cplus))== (PPTREE) -1 ) {
#line 2616 "cplus.met"
                    MulFreeTree(4,_ptTree1,_ptTree0,funcDecl,valTree);
                    PROG_EXIT(func_declarator_exit,"func_declarator")
#line 2616 "cplus.met"
                }
#line 2616 "cplus.met"
                _ptTree0=ReplaceTree(valTree , 2 , _ptTree1);
#line 2616 "cplus.met"
            }
#line 2616 "cplus.met"
            _retValue =_ptTree0;
#line 2616 "cplus.met"
            goto func_declarator_ret;
#line 2616 "cplus.met"
        }
#line 2616 "cplus.met"
    }
#line 2616 "cplus.met"
#line 2617 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2617 "cplus.met"
    switch( lexEl.Value) {
#line 2617 "cplus.met"
#line 2621 "cplus.met"
        case POUV : 
#line 2621 "cplus.met"
            tokenAhead = 0 ;
#line 2621 "cplus.met"
            CommTerm();
#line 2621 "cplus.met"
#line 2619 "cplus.met"
#line 2620 "cplus.met"
            if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( ETOI,"*")){
#line 2620 "cplus.met"
#line 2621 "cplus.met"
                {
#line 2621 "cplus.met"
                    PPTREE _ptTree0=0,_ptRes0=0;
#line 2621 "cplus.met"
                    _ptRes0= MakeTree(TYP, 1);
#line 2621 "cplus.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(declarator)(error_free), 51, cplus))== (PPTREE) -1 ) {
#line 2621 "cplus.met"
                        MulFreeTree(4,_ptRes0,_ptTree0,funcDecl,valTree);
                        PROG_EXIT(func_declarator_exit,"func_declarator")
#line 2621 "cplus.met"
                    }
#line 2621 "cplus.met"
                    ReplaceTree(_ptRes0, 1, _ptTree0);
#line 2621 "cplus.met"
                    funcDecl=_ptRes0;
#line 2621 "cplus.met"
                }
#line 2621 "cplus.met"
            } else {
#line 2621 "cplus.met"
#line 2623 "cplus.met"
                
#line 2623 "cplus.met"
                MulFreeTree(2,funcDecl,valTree);
                LEX_EXIT ("",0);
#line 2623 "cplus.met"
                goto func_declarator_exit;
#line 2623 "cplus.met"
            }
#line 2623 "cplus.met"
#line 2624 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2624 "cplus.met"
            if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 2624 "cplus.met"
                MulFreeTree(2,funcDecl,valTree);
                TOKEN_EXIT(func_declarator_exit,")")
#line 2624 "cplus.met"
            } else {
#line 2624 "cplus.met"
                tokenAhead = 0 ;
#line 2624 "cplus.met"
            }
#line 2624 "cplus.met"
#line 2625 "cplus.met"
            {
#line 2625 "cplus.met"
                _retValue = funcDecl ;
#line 2625 "cplus.met"
                goto func_declarator_ret;
#line 2625 "cplus.met"
                
#line 2625 "cplus.met"
            }
#line 2625 "cplus.met"
#line 2625 "cplus.met"
            break;
#line 2625 "cplus.met"
#line 2627 "cplus.met"
        case ETOI : 
#line 2627 "cplus.met"
            tokenAhead = 0 ;
#line 2627 "cplus.met"
            CommTerm();
#line 2627 "cplus.met"
#line 2627 "cplus.met"
            {
#line 2627 "cplus.met"
                PPTREE _ptTree0=0;
#line 2627 "cplus.met"
                {
#line 2627 "cplus.met"
                    PPTREE _ptTree1=0,_ptRes1=0;
#line 2627 "cplus.met"
                    _ptRes1= MakeTree(TYP_ADDR, 1);
#line 2627 "cplus.met"
                    if ( (_ptTree1=NQUICK_CALL(_Tak(func_declarator)(error_free), 82, cplus))== (PPTREE) -1 ) {
#line 2627 "cplus.met"
                        MulFreeTree(5,_ptRes1,_ptTree1,_ptTree0,funcDecl,valTree);
                        PROG_EXIT(func_declarator_exit,"func_declarator")
#line 2627 "cplus.met"
                    }
#line 2627 "cplus.met"
                    ReplaceTree(_ptRes1, 1, _ptTree1);
#line 2627 "cplus.met"
                    _ptTree0=_ptRes1;
#line 2627 "cplus.met"
                }
#line 2627 "cplus.met"
                _retValue =_ptTree0;
#line 2627 "cplus.met"
                goto func_declarator_ret;
#line 2627 "cplus.met"
            }
#line 2627 "cplus.met"
            break;
#line 2627 "cplus.met"
#line 2628 "cplus.met"
        case ETCOETCO : 
#line 2628 "cplus.met"
            tokenAhead = 0 ;
#line 2628 "cplus.met"
            CommTerm();
#line 2628 "cplus.met"
#line 2628 "cplus.met"
            {
#line 2628 "cplus.met"
                PPTREE _ptTree0=0;
#line 2628 "cplus.met"
                {
#line 2628 "cplus.met"
                    PPTREE _ptTree1=0,_ptRes1=0;
#line 2628 "cplus.met"
                    _ptRes1= MakeTree(TYP_MOV, 1);
#line 2628 "cplus.met"
                    if ( (_ptTree1=NQUICK_CALL(_Tak(func_declarator)(error_free), 82, cplus))== (PPTREE) -1 ) {
#line 2628 "cplus.met"
                        MulFreeTree(5,_ptRes1,_ptTree1,_ptTree0,funcDecl,valTree);
                        PROG_EXIT(func_declarator_exit,"func_declarator")
#line 2628 "cplus.met"
                    }
#line 2628 "cplus.met"
                    ReplaceTree(_ptRes1, 1, _ptTree1);
#line 2628 "cplus.met"
                    _ptTree0=_ptRes1;
#line 2628 "cplus.met"
                }
#line 2628 "cplus.met"
                _retValue =_ptTree0;
#line 2628 "cplus.met"
                goto func_declarator_ret;
#line 2628 "cplus.met"
            }
#line 2628 "cplus.met"
            break;
#line 2628 "cplus.met"
#line 2629 "cplus.met"
        case POINPOINPOIN : 
#line 2629 "cplus.met"
            tokenAhead = 0 ;
#line 2629 "cplus.met"
            CommTerm();
#line 2629 "cplus.met"
#line 2629 "cplus.met"
            {
#line 2629 "cplus.met"
                PPTREE _ptTree0=0;
#line 2629 "cplus.met"
                {
#line 2629 "cplus.met"
                    PPTREE _ptTree1=0,_ptRes1=0;
#line 2629 "cplus.met"
                    _ptRes1= MakeTree(TYP_VARIADIC, 1);
#line 2629 "cplus.met"
                    if ( (_ptTree1=NQUICK_CALL(_Tak(func_declarator)(error_free), 82, cplus))== (PPTREE) -1 ) {
#line 2629 "cplus.met"
                        MulFreeTree(5,_ptRes1,_ptTree1,_ptTree0,funcDecl,valTree);
                        PROG_EXIT(func_declarator_exit,"func_declarator")
#line 2629 "cplus.met"
                    }
#line 2629 "cplus.met"
                    ReplaceTree(_ptRes1, 1, _ptTree1);
#line 2629 "cplus.met"
                    _ptTree0=_ptRes1;
#line 2629 "cplus.met"
                }
#line 2629 "cplus.met"
                _retValue =_ptTree0;
#line 2629 "cplus.met"
                goto func_declarator_ret;
#line 2629 "cplus.met"
            }
#line 2629 "cplus.met"
            break;
#line 2629 "cplus.met"
#line 2630 "cplus.met"
        case ETCO : 
#line 2630 "cplus.met"
            tokenAhead = 0 ;
#line 2630 "cplus.met"
            CommTerm();
#line 2630 "cplus.met"
#line 2630 "cplus.met"
            {
#line 2630 "cplus.met"
                PPTREE _ptTree0=0;
#line 2630 "cplus.met"
                {
#line 2630 "cplus.met"
                    PPTREE _ptTree1=0,_ptRes1=0;
#line 2630 "cplus.met"
                    _ptRes1= MakeTree(TYP_REF, 1);
#line 2630 "cplus.met"
                    if ( (_ptTree1=NQUICK_CALL(_Tak(func_declarator)(error_free), 82, cplus))== (PPTREE) -1 ) {
#line 2630 "cplus.met"
                        MulFreeTree(5,_ptRes1,_ptTree1,_ptTree0,funcDecl,valTree);
                        PROG_EXIT(func_declarator_exit,"func_declarator")
#line 2630 "cplus.met"
                    }
#line 2630 "cplus.met"
                    ReplaceTree(_ptRes1, 1, _ptTree1);
#line 2630 "cplus.met"
                    _ptTree0=_ptRes1;
#line 2630 "cplus.met"
                }
#line 2630 "cplus.met"
                _retValue =_ptTree0;
#line 2630 "cplus.met"
                goto func_declarator_ret;
#line 2630 "cplus.met"
            }
#line 2630 "cplus.met"
            break;
#line 2630 "cplus.met"
#line 2631 "cplus.met"
        case TILD : 
#line 2631 "cplus.met"
#line 2631 "cplus.met"
            {
#line 2631 "cplus.met"
                PPTREE _ptTree0=0;
#line 2631 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(qualified_name)(error_free), 126, cplus))== (PPTREE) -1 ) {
#line 2631 "cplus.met"
                    MulFreeTree(3,_ptTree0,funcDecl,valTree);
                    PROG_EXIT(func_declarator_exit,"func_declarator")
#line 2631 "cplus.met"
                }
#line 2631 "cplus.met"
                _retValue =_ptTree0;
#line 2631 "cplus.met"
                goto func_declarator_ret;
#line 2631 "cplus.met"
            }
#line 2631 "cplus.met"
            break;
#line 2631 "cplus.met"
#line 2632 "cplus.met"
        case META : 
#line 2632 "cplus.met"
        case IDENT : 
#line 2632 "cplus.met"
#line 2632 "cplus.met"
            {
#line 2632 "cplus.met"
                PPTREE _ptTree0=0;
#line 2632 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(qualified_name)(error_free), 126, cplus))== (PPTREE) -1 ) {
#line 2632 "cplus.met"
                    MulFreeTree(3,_ptTree0,funcDecl,valTree);
                    PROG_EXIT(func_declarator_exit,"func_declarator")
#line 2632 "cplus.met"
                }
#line 2632 "cplus.met"
                _retValue =_ptTree0;
#line 2632 "cplus.met"
                goto func_declarator_ret;
#line 2632 "cplus.met"
            }
#line 2632 "cplus.met"
            break;
#line 2632 "cplus.met"
#line 2633 "cplus.met"
        case OPERATOR : 
#line 2633 "cplus.met"
#line 2633 "cplus.met"
            {
#line 2633 "cplus.met"
                PPTREE _ptTree0=0;
#line 2633 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(operator_function_name)(error_free), 113, cplus))== (PPTREE) -1 ) {
#line 2633 "cplus.met"
                    MulFreeTree(3,_ptTree0,funcDecl,valTree);
                    PROG_EXIT(func_declarator_exit,"func_declarator")
#line 2633 "cplus.met"
                }
#line 2633 "cplus.met"
                _retValue =_ptTree0;
#line 2633 "cplus.met"
                goto func_declarator_ret;
#line 2633 "cplus.met"
            }
#line 2633 "cplus.met"
            break;
#line 2633 "cplus.met"
        default :
#line 2633 "cplus.met"
            MulFreeTree(2,funcDecl,valTree);
            CASE_EXIT(func_declarator_exit,"either ( or * or && or ... or & or ~ or IDENT or operator")
#line 2633 "cplus.met"
            break;
#line 2633 "cplus.met"
    }
#line 2633 "cplus.met"
#line 2633 "cplus.met"
#line 2634 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2634 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 2634 "cplus.met"
return((PPTREE) 0);
#line 2634 "cplus.met"

#line 2634 "cplus.met"
func_declarator_exit :
#line 2634 "cplus.met"

#line 2634 "cplus.met"
    _Debug = TRACE_RULE("func_declarator",TRACE_EXIT,(PPTREE)0);
#line 2634 "cplus.met"
    _funcLevel--;
#line 2634 "cplus.met"
    return((PPTREE) -1) ;
#line 2634 "cplus.met"

#line 2634 "cplus.met"
func_declarator_ret :
#line 2634 "cplus.met"
    
#line 2634 "cplus.met"
    _Debug = TRACE_RULE("func_declarator",TRACE_RETURN,_retValue);
#line 2634 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2634 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 2634 "cplus.met"
    return _retValue ;
#line 2634 "cplus.met"
}
#line 2634 "cplus.met"

#line 2634 "cplus.met"
#line 3295 "cplus.met"
PPTREE cplus::generic ( int error_free)
#line 3295 "cplus.met"
{
#line 3295 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3295 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3295 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3295 "cplus.met"
    int _Debug = TRACE_RULE("generic",TRACE_ENTER,(PPTREE)0);
#line 3295 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3295 "cplus.met"
#line 3295 "cplus.met"
    PPTREE _addlist1 = (PPTREE) 0;
#line 3295 "cplus.met"
#line 3295 "cplus.met"
    PPTREE retTree = (PPTREE) 0,listGeneric = (PPTREE) 0,entry = (PPTREE) 0;
#line 3295 "cplus.met"
#line 3297 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3297 "cplus.met"
    if (  !SEE_TOKEN( _GENERIC,"_Generic") || !(CommTerm(),1)) {
#line 3297 "cplus.met"
        MulFreeTree(4,_addlist1,entry,listGeneric,retTree);
        TOKEN_EXIT(generic_exit,"_Generic")
#line 3297 "cplus.met"
    } else {
#line 3297 "cplus.met"
        tokenAhead = 0 ;
#line 3297 "cplus.met"
    }
#line 3297 "cplus.met"
#line 3298 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3298 "cplus.met"
    if (  !SEE_TOKEN( POUV,"(") || !(CommTerm(),1)) {
#line 3298 "cplus.met"
        MulFreeTree(4,_addlist1,entry,listGeneric,retTree);
        TOKEN_EXIT(generic_exit,"(")
#line 3298 "cplus.met"
    } else {
#line 3298 "cplus.met"
        tokenAhead = 0 ;
#line 3298 "cplus.met"
    }
#line 3298 "cplus.met"
#line 3299 "cplus.met"
    {
#line 3299 "cplus.met"
        PPTREE _ptTree0=0,_ptRes0=0;
#line 3299 "cplus.met"
        _ptRes0= MakeTree(GENERIC, 2);
#line 3299 "cplus.met"
        if ( (_ptTree0=NQUICK_CALL(_Tak(assignment_expression)(error_free), 21, cplus))== (PPTREE) -1 ) {
#line 3299 "cplus.met"
            MulFreeTree(6,_ptRes0,_ptTree0,_addlist1,entry,listGeneric,retTree);
            PROG_EXIT(generic_exit,"generic")
#line 3299 "cplus.met"
        }
#line 3299 "cplus.met"
        ReplaceTree(_ptRes0, 1, _ptTree0);
#line 3299 "cplus.met"
        retTree=_ptRes0;
#line 3299 "cplus.met"
    }
#line 3299 "cplus.met"
#line 3300 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3300 "cplus.met"
    if (  !SEE_TOKEN( VIRG,",") || !(CommTerm(),1)) {
#line 3300 "cplus.met"
        MulFreeTree(4,_addlist1,entry,listGeneric,retTree);
        TOKEN_EXIT(generic_exit,",")
#line 3300 "cplus.met"
    } else {
#line 3300 "cplus.met"
        tokenAhead = 0 ;
#line 3300 "cplus.met"
    }
#line 3300 "cplus.met"
#line 3300 "cplus.met"
    _addlist1 = listGeneric ;
#line 3300 "cplus.met"
#line 3301 "cplus.met"
    while (NPUSH_CALL_AFF_VERIF(entry = ,_Tak(generic_entry), 84, cplus)) { 
#line 3301 "cplus.met"
#line 3302 "cplus.met"
#line 3303 "cplus.met"
        _addlist1 =AddList(_addlist1 ,entry );
#line 3303 "cplus.met"
#line 3303 "cplus.met"
        if (listGeneric){
#line 3303 "cplus.met"
#line 3303 "cplus.met"
            _addlist1 = SonTree (_addlist1 ,2 );
#line 3303 "cplus.met"
        } else {
#line 3303 "cplus.met"
#line 3303 "cplus.met"
            listGeneric = _addlist1 ;
#line 3303 "cplus.met"
        }
#line 3303 "cplus.met"
#line 3304 "cplus.met"
        if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(VIRG,",") && (tokenAhead = 0,CommTerm(),1)){
#line 3304 "cplus.met"
#line 3304 "cplus.met"
        }
#line 3304 "cplus.met"
#line 3304 "cplus.met"
    } 
#line 3304 "cplus.met"
#line 3307 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3307 "cplus.met"
    if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 3307 "cplus.met"
        MulFreeTree(4,_addlist1,entry,listGeneric,retTree);
        TOKEN_EXIT(generic_exit,")")
#line 3307 "cplus.met"
    } else {
#line 3307 "cplus.met"
        tokenAhead = 0 ;
#line 3307 "cplus.met"
    }
#line 3307 "cplus.met"
#line 3308 "cplus.met"
    {
#line 3308 "cplus.met"
        PPTREE _ptTree0=0;
#line 3308 "cplus.met"
        _ptTree0=ReplaceTree(retTree ,2 ,listGeneric );
#line 3308 "cplus.met"
        _retValue =_ptTree0;
#line 3308 "cplus.met"
        goto generic_ret;
#line 3308 "cplus.met"
    }
#line 3308 "cplus.met"
#line 3308 "cplus.met"
#line 3308 "cplus.met"

#line 3309 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3309 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 3309 "cplus.met"
return((PPTREE) 0);
#line 3309 "cplus.met"

#line 3309 "cplus.met"
generic_exit :
#line 3309 "cplus.met"

#line 3309 "cplus.met"
    _Debug = TRACE_RULE("generic",TRACE_EXIT,(PPTREE)0);
#line 3309 "cplus.met"
    _funcLevel--;
#line 3309 "cplus.met"
    return((PPTREE) -1) ;
#line 3309 "cplus.met"

#line 3309 "cplus.met"
generic_ret :
#line 3309 "cplus.met"
    
#line 3309 "cplus.met"
    _Debug = TRACE_RULE("generic",TRACE_RETURN,_retValue);
#line 3309 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3309 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 3309 "cplus.met"
    return _retValue ;
#line 3309 "cplus.met"
}
#line 3309 "cplus.met"

#line 3309 "cplus.met"
#line 3279 "cplus.met"
PPTREE cplus::generic_entry ( int error_free)
#line 3279 "cplus.met"
{
#line 3279 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3279 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3279 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3279 "cplus.met"
    int _Debug = TRACE_RULE("generic_entry",TRACE_ENTER,(PPTREE)0);
#line 3279 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3279 "cplus.met"
#line 3279 "cplus.met"
    PPTREE retTree = (PPTREE) 0,condition = (PPTREE) 0;
#line 3279 "cplus.met"
#line 3281 "cplus.met"
    if (NPUSH_CALL_AFF_VERIF(condition = ,_Tak(type_name), 157, cplus)){
#line 3281 "cplus.met"
#line 3282 "cplus.met"
#line 3283 "cplus.met"
        (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3283 "cplus.met"
        if (  !SEE_TOKEN( DPOI,":") || !(CommTerm(),1)) {
#line 3283 "cplus.met"
            MulFreeTree(2,condition,retTree);
            TOKEN_EXIT(generic_entry_exit,":")
#line 3283 "cplus.met"
        } else {
#line 3283 "cplus.met"
            tokenAhead = 0 ;
#line 3283 "cplus.met"
        }
#line 3283 "cplus.met"
#line 3284 "cplus.met"
        {
#line 3284 "cplus.met"
            PPTREE _ptTree0=0,_ptRes0=0;
#line 3284 "cplus.met"
            _ptRes0= MakeTree(GENERIC_ENTRY, 2);
#line 3284 "cplus.met"
            ReplaceTree(_ptRes0, 1, condition );
#line 3284 "cplus.met"
            if ( (_ptTree0=NQUICK_CALL(_Tak(assignment_expression)(error_free), 21, cplus))== (PPTREE) -1 ) {
#line 3284 "cplus.met"
                MulFreeTree(4,_ptRes0,_ptTree0,condition,retTree);
                PROG_EXIT(generic_entry_exit,"generic_entry")
#line 3284 "cplus.met"
            }
#line 3284 "cplus.met"
            ReplaceTree(_ptRes0, 2, _ptTree0);
#line 3284 "cplus.met"
            retTree=_ptRes0;
#line 3284 "cplus.met"
        }
#line 3284 "cplus.met"
#line 3284 "cplus.met"
#line 3284 "cplus.met"
    } else {
#line 3284 "cplus.met"
#line 3287 "cplus.met"
#line 3288 "cplus.met"
        (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3288 "cplus.met"
        if (  !SEE_TOKEN( DEFAULT,"default") || !(CommTerm(),1)) {
#line 3288 "cplus.met"
            MulFreeTree(2,condition,retTree);
            TOKEN_EXIT(generic_entry_exit,"default")
#line 3288 "cplus.met"
        } else {
#line 3288 "cplus.met"
            tokenAhead = 0 ;
#line 3288 "cplus.met"
        }
#line 3288 "cplus.met"
#line 3289 "cplus.met"
        (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3289 "cplus.met"
        if (  !SEE_TOKEN( DPOI,":") || !(CommTerm(),1)) {
#line 3289 "cplus.met"
            MulFreeTree(2,condition,retTree);
            TOKEN_EXIT(generic_entry_exit,":")
#line 3289 "cplus.met"
        } else {
#line 3289 "cplus.met"
            tokenAhead = 0 ;
#line 3289 "cplus.met"
        }
#line 3289 "cplus.met"
#line 3290 "cplus.met"
        {
#line 3290 "cplus.met"
            PPTREE _ptTree0=0,_ptRes0=0;
#line 3290 "cplus.met"
            _ptRes0= MakeTree(GENERIC_DEFAULT, 1);
#line 3290 "cplus.met"
            if ( (_ptTree0=NQUICK_CALL(_Tak(assignment_expression)(error_free), 21, cplus))== (PPTREE) -1 ) {
#line 3290 "cplus.met"
                MulFreeTree(4,_ptRes0,_ptTree0,condition,retTree);
                PROG_EXIT(generic_entry_exit,"generic_entry")
#line 3290 "cplus.met"
            }
#line 3290 "cplus.met"
            ReplaceTree(_ptRes0, 1, _ptTree0);
#line 3290 "cplus.met"
            retTree=_ptRes0;
#line 3290 "cplus.met"
        }
#line 3290 "cplus.met"
#line 3290 "cplus.met"
    }
#line 3290 "cplus.met"
#line 3292 "cplus.met"
    {
#line 3292 "cplus.met"
        _retValue = retTree ;
#line 3292 "cplus.met"
        goto generic_entry_ret;
#line 3292 "cplus.met"
        
#line 3292 "cplus.met"
    }
#line 3292 "cplus.met"
#line 3292 "cplus.met"
#line 3292 "cplus.met"

#line 3293 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3293 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 3293 "cplus.met"
return((PPTREE) 0);
#line 3293 "cplus.met"

#line 3293 "cplus.met"
generic_entry_exit :
#line 3293 "cplus.met"

#line 3293 "cplus.met"
    _Debug = TRACE_RULE("generic_entry",TRACE_EXIT,(PPTREE)0);
#line 3293 "cplus.met"
    _funcLevel--;
#line 3293 "cplus.met"
    return((PPTREE) -1) ;
#line 3293 "cplus.met"

#line 3293 "cplus.met"
generic_entry_ret :
#line 3293 "cplus.met"
    
#line 3293 "cplus.met"
    _Debug = TRACE_RULE("generic_entry",TRACE_RETURN,_retValue);
#line 3293 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3293 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 3293 "cplus.met"
    return _retValue ;
#line 3293 "cplus.met"
}
#line 3293 "cplus.met"

#line 3293 "cplus.met"
#line 3715 "cplus.met"
PPTREE cplus::ident_mul ( int error_free)
#line 3715 "cplus.met"
{
#line 3715 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3715 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3715 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3715 "cplus.met"
    int _Debug = TRACE_RULE("ident_mul",TRACE_ENTER,(PPTREE)0);
#line 3715 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3715 "cplus.met"
#line 3716 "cplus.met"
    if ( (NQUICK_CALL(_Tak(complete_class_name)(error_free), 32, cplus))== (PPTREE) -1 ) {
#line 3716 "cplus.met"
            PROG_EXIT(ident_mul_exit,"ident_mul")
#line 3716 "cplus.met"
    }
#line 3716 "cplus.met"
#line 3717 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3717 "cplus.met"
    switch( lexEl.Value) {
#line 3717 "cplus.met"
#line 3717 "cplus.met"
        case ETOI : 
#line 3717 "cplus.met"
#line 3717 "cplus.met"
            break;
#line 3717 "cplus.met"
#line 3719 "cplus.met"
        case META : 
#line 3719 "cplus.met"
        case IDENT : 
#line 3719 "cplus.met"
#line 3719 "cplus.met"
            break;
#line 3719 "cplus.met"
        default :
#line 3719 "cplus.met"
            CASE_EXIT(ident_mul_exit,"either * or IDENT")
#line 3719 "cplus.met"
            break;
#line 3719 "cplus.met"
    }
#line 3719 "cplus.met"
#line 3719 "cplus.met"
#line 3720 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3720 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 3720 "cplus.met"
return((PPTREE) 0);
#line 3720 "cplus.met"

#line 3720 "cplus.met"
ident_mul_exit :
#line 3720 "cplus.met"

#line 3720 "cplus.met"
    _Debug = TRACE_RULE("ident_mul",TRACE_EXIT,(PPTREE)0);
#line 3720 "cplus.met"
    _funcLevel--;
#line 3720 "cplus.met"
    return((PPTREE) -1) ;
#line 3720 "cplus.met"

#line 3720 "cplus.met"
ident_mul_ret :
#line 3720 "cplus.met"
    
#line 3720 "cplus.met"
    _Debug = TRACE_RULE("ident_mul",TRACE_RETURN,_retValue);
#line 3720 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3720 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 3720 "cplus.met"
    return _retValue ;
#line 3720 "cplus.met"
}
#line 3720 "cplus.met"

#line 3720 "cplus.met"
#line 1690 "cplus.met"
PPTREE cplus::include_dir ( int error_free)
#line 1690 "cplus.met"
{
#line 1690 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 1690 "cplus.met"
    int _value,_nbPre = 0 ;
#line 1690 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 1690 "cplus.met"
    int _Debug = TRACE_RULE("include_dir",TRACE_ENTER,(PPTREE)0);
#line 1690 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 1690 "cplus.met"
#line 1691 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 1691 "cplus.met"
    if ( ! TERM_OR_META(INCLUDE_DIR,"INCLUDE_DIR") || !(CommTerm(),1)) {
#line 1691 "cplus.met"
            TOKEN_EXIT(include_dir_exit,"INCLUDE_DIR")
#line 1691 "cplus.met"
    } else {
#line 1691 "cplus.met"
        tokenAhead = 0 ;
#line 1691 "cplus.met"
    }
#line 1691 "cplus.met"
#line 1692 "cplus.met"
    (tokenAhead == 6|| (LexInclude(),TRACE_LEX(1)));
#line 1692 "cplus.met"
    switch( lexEl.Value) {
#line 1692 "cplus.met"
#line 1693 "cplus.met"
        case META : 
#line 1693 "cplus.met"
        case INCLUDE_SYS : 
#line 1693 "cplus.met"
#line 1694 "cplus.met"
#line 1695 "cplus.met"
             /* ReadInclude(stringlex,0)*/;
#line 1695 "cplus.met"
#line 1696 "cplus.met"
            {
#line 1696 "cplus.met"
                PPTREE _ptTree0=0;
#line 1696 "cplus.met"
                {
#line 1696 "cplus.met"
                    PPTREE _ptTree1=0,_ptRes1=0;
#line 1696 "cplus.met"
                    _ptRes1= MakeTree(INCLUDE_DIR, 1);
#line 1696 "cplus.met"
                    (tokenAhead == 6|| (LexInclude(),TRACE_LEX(1)));
#line 1696 "cplus.met"
                    if ( ! TERM_OR_META(INCLUDE_SYS,"INCLUDE_SYS") || !(BUILD_TERM_META(_ptTree1))) {
#line 1696 "cplus.met"
                        MulFreeTree(3,_ptRes1,_ptTree1,_ptTree0);
                        TOKEN_EXIT(include_dir_exit,"INCLUDE_SYS")
#line 1696 "cplus.met"
                    } else {
#line 1696 "cplus.met"
                        tokenAhead = 0 ;
#line 1696 "cplus.met"
                    }
#line 1696 "cplus.met"
                    ReplaceTree(_ptRes1, 1, _ptTree1);
#line 1696 "cplus.met"
                    _ptTree0=_ptRes1;
#line 1696 "cplus.met"
                }
#line 1696 "cplus.met"
                _retValue =_ptTree0;
#line 1696 "cplus.met"
                goto include_dir_ret;
#line 1696 "cplus.met"
            }
#line 1696 "cplus.met"
#line 1696 "cplus.met"
            break;
#line 1696 "cplus.met"
#line 1698 "cplus.met"
        case INCLUDE_LOCAL : 
#line 1698 "cplus.met"
#line 1699 "cplus.met"
#line 1700 "cplus.met"
             /* ReadInclude(stringlex,1)*/;
#line 1700 "cplus.met"
#line 1701 "cplus.met"
            {
#line 1701 "cplus.met"
                PPTREE _ptTree0=0;
#line 1701 "cplus.met"
                {
#line 1701 "cplus.met"
                    PPTREE _ptTree1=0,_ptRes1=0;
#line 1701 "cplus.met"
                    _ptRes1= MakeTree(INCLUDE_DIR, 1);
#line 1701 "cplus.met"
                    {
#line 1701 "cplus.met"
                        PPTREE _ptTree2=0,_ptRes2=0;
#line 1701 "cplus.met"
                        _ptRes2= MakeTree(STRING, 1);
#line 1701 "cplus.met"
                        (tokenAhead == 6|| (LexInclude(),TRACE_LEX(1)));
#line 1701 "cplus.met"
                        if ( ! TERM_OR_META(INCLUDE_LOCAL,"INCLUDE_LOCAL") || !(BUILD_TERM_META(_ptTree2))) {
#line 1701 "cplus.met"
                            MulFreeTree(5,_ptRes2,_ptTree2,_ptRes1,_ptTree1,_ptTree0);
                            TOKEN_EXIT(include_dir_exit,"INCLUDE_LOCAL")
#line 1701 "cplus.met"
                        } else {
#line 1701 "cplus.met"
                            tokenAhead = 0 ;
#line 1701 "cplus.met"
                        }
#line 1701 "cplus.met"
                        ReplaceTree(_ptRes2, 1, _ptTree2);
#line 1701 "cplus.met"
                        _ptTree1=_ptRes2;
#line 1701 "cplus.met"
                    }
#line 1701 "cplus.met"
                    ReplaceTree(_ptRes1, 1, _ptTree1);
#line 1701 "cplus.met"
                    _ptTree0=_ptRes1;
#line 1701 "cplus.met"
                }
#line 1701 "cplus.met"
                _retValue =_ptTree0;
#line 1701 "cplus.met"
                goto include_dir_ret;
#line 1701 "cplus.met"
            }
#line 1701 "cplus.met"
#line 1701 "cplus.met"
            break;
#line 1701 "cplus.met"
        default :
#line 1701 "cplus.met"
            CASE_EXIT(include_dir_exit,"either INCLUDE_SYS or INCLUDE_LOCAL")
#line 1701 "cplus.met"
            break;
#line 1701 "cplus.met"
    }
#line 1701 "cplus.met"
#line 1701 "cplus.met"
#line 1703 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 1703 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 1703 "cplus.met"
return((PPTREE) 0);
#line 1703 "cplus.met"

#line 1703 "cplus.met"
include_dir_exit :
#line 1703 "cplus.met"

#line 1703 "cplus.met"
    _Debug = TRACE_RULE("include_dir",TRACE_EXIT,(PPTREE)0);
#line 1703 "cplus.met"
    _funcLevel--;
#line 1703 "cplus.met"
    return((PPTREE) -1) ;
#line 1703 "cplus.met"

#line 1703 "cplus.met"
include_dir_ret :
#line 1703 "cplus.met"
    
#line 1703 "cplus.met"
    _Debug = TRACE_RULE("include_dir",TRACE_RETURN,_retValue);
#line 1703 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 1703 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 1703 "cplus.met"
    return _retValue ;
#line 1703 "cplus.met"
}
#line 1703 "cplus.met"

#line 1703 "cplus.met"
#line 2962 "cplus.met"
PPTREE cplus::inclusive_or_expression ( int error_free)
#line 2962 "cplus.met"
{
#line 2962 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 2962 "cplus.met"
    int _value,_nbPre = 0 ;
#line 2962 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 2962 "cplus.met"
    int _Debug = TRACE_RULE("inclusive_or_expression",TRACE_ENTER,(PPTREE)0);
#line 2962 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 2962 "cplus.met"
#line 2962 "cplus.met"
    PPTREE expTree = (PPTREE) 0;
#line 2962 "cplus.met"
#line 2964 "cplus.met"
    if ( (expTree=NQUICK_CALL(_Tak(exclusive_or_expression)(error_free), 66, cplus))== (PPTREE) -1 ) {
#line 2964 "cplus.met"
        MulFreeTree(1,expTree);
        PROG_EXIT(inclusive_or_expression_exit,"inclusive_or_expression")
#line 2964 "cplus.met"
    }
#line 2964 "cplus.met"
#line 2965 "cplus.met"
    while ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(VBAR,"|") && (tokenAhead = 0,CommTerm(),1)) { 
#line 2965 "cplus.met"
#line 2966 "cplus.met"
        {
#line 2966 "cplus.met"
            PPTREE _ptTree0=0,_ptRes0=0;
#line 2966 "cplus.met"
            _ptRes0= MakeTree(LOR, 2);
#line 2966 "cplus.met"
            ReplaceTree(_ptRes0, 1, expTree );
#line 2966 "cplus.met"
            if ( (_ptTree0=NQUICK_CALL(_Tak(exclusive_or_expression)(error_free), 66, cplus))== (PPTREE) -1 ) {
#line 2966 "cplus.met"
                MulFreeTree(3,_ptRes0,_ptTree0,expTree);
                PROG_EXIT(inclusive_or_expression_exit,"inclusive_or_expression")
#line 2966 "cplus.met"
            }
#line 2966 "cplus.met"
            ReplaceTree(_ptRes0, 2, _ptTree0);
#line 2966 "cplus.met"
            expTree=_ptRes0;
#line 2966 "cplus.met"
        }
#line 2966 "cplus.met"
    } 
#line 2966 "cplus.met"
#line 2967 "cplus.met"
    {
#line 2967 "cplus.met"
        _retValue = expTree ;
#line 2967 "cplus.met"
        goto inclusive_or_expression_ret;
#line 2967 "cplus.met"
        
#line 2967 "cplus.met"
    }
#line 2967 "cplus.met"
#line 2967 "cplus.met"
#line 2967 "cplus.met"

#line 2968 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2968 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 2968 "cplus.met"
return((PPTREE) 0);
#line 2968 "cplus.met"

#line 2968 "cplus.met"
inclusive_or_expression_exit :
#line 2968 "cplus.met"

#line 2968 "cplus.met"
    _Debug = TRACE_RULE("inclusive_or_expression",TRACE_EXIT,(PPTREE)0);
#line 2968 "cplus.met"
    _funcLevel--;
#line 2968 "cplus.met"
    return((PPTREE) -1) ;
#line 2968 "cplus.met"

#line 2968 "cplus.met"
inclusive_or_expression_ret :
#line 2968 "cplus.met"
    
#line 2968 "cplus.met"
    _Debug = TRACE_RULE("inclusive_or_expression",TRACE_RETURN,_retValue);
#line 2968 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2968 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 2968 "cplus.met"
    return _retValue ;
#line 2968 "cplus.met"
}
#line 2968 "cplus.met"

#line 2968 "cplus.met"
#line 2717 "cplus.met"
PPTREE cplus::initializer ( int error_free)
#line 2717 "cplus.met"
{
#line 2717 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 2717 "cplus.met"
    int _value,_nbPre = 0 ;
#line 2717 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 2717 "cplus.met"
    int _Debug = TRACE_RULE("initializer",TRACE_ENTER,(PPTREE)0);
#line 2717 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 2717 "cplus.met"
#line 2717 "cplus.met"
    PPTREE _addlist1 = (PPTREE) 0;
#line 2717 "cplus.met"
#line 2717 "cplus.met"
    PPTREE initList = (PPTREE) 0,retTree = (PPTREE) 0;
#line 2717 "cplus.met"
#line 2719 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2719 "cplus.met"
    switch( lexEl.Value) {
#line 2719 "cplus.met"
#line 2723 "cplus.met"
        case AOUV : 
#line 2723 "cplus.met"
            tokenAhead = 0 ;
#line 2723 "cplus.met"
            CommTerm();
#line 2723 "cplus.met"
#line 2721 "cplus.met"
#line 2721 "cplus.met"
            _addlist1 = initList ;
#line 2721 "cplus.met"
#line 2722 "cplus.met"
            do {
#line 2722 "cplus.met"
#line 2723 "cplus.met"
                {
#line 2723 "cplus.met"
                    PPTREE _ptTree0=0;
#line 2723 "cplus.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(initializer)(error_free), 88, cplus))== (PPTREE) -1 ) {
#line 2723 "cplus.met"
                        MulFreeTree(4,_ptTree0,_addlist1,initList,retTree);
                        PROG_EXIT(initializer_exit,"initializer")
#line 2723 "cplus.met"
                    }
#line 2723 "cplus.met"
                    _addlist1 =AddList(_addlist1 , _ptTree0);
#line 2723 "cplus.met"
                }
#line 2723 "cplus.met"
#line 2723 "cplus.met"
                if (initList){
#line 2723 "cplus.met"
#line 2723 "cplus.met"
                    _addlist1 = SonTree (_addlist1 ,2 );
#line 2723 "cplus.met"
                } else {
#line 2723 "cplus.met"
#line 2723 "cplus.met"
                    initList = _addlist1 ;
#line 2723 "cplus.met"
                }
#line 2723 "cplus.met"
#line 2723 "cplus.met"
#line 2724 "cplus.met"
            } while ( !(! ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(VIRG,",") && (tokenAhead = 0,CommTerm(),1)))) ;
#line 2724 "cplus.met"
#line 2725 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2725 "cplus.met"
            if (  !SEE_TOKEN( AFER,"}") || !(CommTerm(),1)) {
#line 2725 "cplus.met"
                MulFreeTree(3,_addlist1,initList,retTree);
                TOKEN_EXIT(initializer_exit,"}")
#line 2725 "cplus.met"
            } else {
#line 2725 "cplus.met"
                tokenAhead = 0 ;
#line 2725 "cplus.met"
            }
#line 2725 "cplus.met"
#line 2726 "cplus.met"
            {
#line 2726 "cplus.met"
                PPTREE _ptTree0=0;
#line 2726 "cplus.met"
                {
#line 2726 "cplus.met"
                    PPTREE _ptRes1=0;
#line 2726 "cplus.met"
                    _ptRes1= MakeTree(INITIALIZER, 1);
#line 2726 "cplus.met"
                    ReplaceTree(_ptRes1, 1, initList );
#line 2726 "cplus.met"
                    _ptTree0=_ptRes1;
#line 2726 "cplus.met"
                }
#line 2726 "cplus.met"
                _retValue =_ptTree0;
#line 2726 "cplus.met"
                goto initializer_ret;
#line 2726 "cplus.met"
            }
#line 2726 "cplus.met"
#line 2726 "cplus.met"
            break;
#line 2726 "cplus.met"
#line 2729 "cplus.met"
        default : 
#line 2729 "cplus.met"
#line 2729 "cplus.met"
            if (NPUSH_CALL_AFF_VERIF(retTree = ,_Tak(assignment_expression), 21, cplus)){
#line 2729 "cplus.met"
#line 2730 "cplus.met"
                {
#line 2730 "cplus.met"
                    PPTREE _ptTree0=0;
#line 2730 "cplus.met"
                    {
#line 2730 "cplus.met"
                        PPTREE _ptRes1=0;
#line 2730 "cplus.met"
                        _ptRes1= MakeTree(INITIALIZER, 1);
#line 2730 "cplus.met"
                        ReplaceTree(_ptRes1, 1, retTree );
#line 2730 "cplus.met"
                        _ptTree0=_ptRes1;
#line 2730 "cplus.met"
                    }
#line 2730 "cplus.met"
                    _retValue =_ptTree0;
#line 2730 "cplus.met"
                    goto initializer_ret;
#line 2730 "cplus.met"
                }
#line 2730 "cplus.met"
            } else {
#line 2730 "cplus.met"
#line 2732 "cplus.met"
                {
#line 2732 "cplus.met"
                    PPTREE _ptTree0=0;
#line 2732 "cplus.met"
                    {
#line 2732 "cplus.met"
                        PPTREE _ptRes1=0;
#line 2732 "cplus.met"
                        _ptRes1= MakeTree(INITIALIZER, 1);
#line 2732 "cplus.met"
                        _ptTree0=_ptRes1;
#line 2732 "cplus.met"
                    }
#line 2732 "cplus.met"
                    _retValue =_ptTree0;
#line 2732 "cplus.met"
                    goto initializer_ret;
#line 2732 "cplus.met"
                }
#line 2732 "cplus.met"
            }
#line 2732 "cplus.met"
            break;
#line 2732 "cplus.met"
    }
#line 2732 "cplus.met"
#line 2732 "cplus.met"
#line 2733 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2733 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 2733 "cplus.met"
return((PPTREE) 0);
#line 2733 "cplus.met"

#line 2733 "cplus.met"
initializer_exit :
#line 2733 "cplus.met"

#line 2733 "cplus.met"
    _Debug = TRACE_RULE("initializer",TRACE_EXIT,(PPTREE)0);
#line 2733 "cplus.met"
    _funcLevel--;
#line 2733 "cplus.met"
    return((PPTREE) -1) ;
#line 2733 "cplus.met"

#line 2733 "cplus.met"
initializer_ret :
#line 2733 "cplus.met"
    
#line 2733 "cplus.met"
    _Debug = TRACE_RULE("initializer",TRACE_RETURN,_retValue);
#line 2733 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2733 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 2733 "cplus.met"
    return _retValue ;
#line 2733 "cplus.met"
}
#line 2733 "cplus.met"

#line 2733 "cplus.met"
#line 1796 "cplus.met"
PPTREE cplus::inline_namespace ( int error_free)
#line 1796 "cplus.met"
{
#line 1796 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 1796 "cplus.met"
    int _value,_nbPre = 0 ;
#line 1796 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 1796 "cplus.met"
    int _Debug = TRACE_RULE("inline_namespace",TRACE_ENTER,(PPTREE)0);
#line 1796 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 1796 "cplus.met"
#line 1797 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 1797 "cplus.met"
    if (  !SEE_TOKEN( INLINE,"inline") || !(CommTerm(),1)) {
#line 1797 "cplus.met"
            TOKEN_EXIT(inline_namespace_exit,"inline")
#line 1797 "cplus.met"
    } else {
#line 1797 "cplus.met"
        tokenAhead = 0 ;
#line 1797 "cplus.met"
    }
#line 1797 "cplus.met"
#line 1798 "cplus.met"
    {
#line 1798 "cplus.met"
        PPTREE _ptTree0=0;
#line 1798 "cplus.met"
        {
#line 1798 "cplus.met"
            PPTREE _ptTree1=0,_ptRes1=0;
#line 1798 "cplus.met"
            _ptRes1= MakeTree(INLINE_NAMESPACE, 1);
#line 1798 "cplus.met"
            if ( (_ptTree1=NQUICK_CALL(_Tak(name_space)(error_free), 106, cplus))== (PPTREE) -1 ) {
#line 1798 "cplus.met"
                MulFreeTree(3,_ptRes1,_ptTree1,_ptTree0);
                PROG_EXIT(inline_namespace_exit,"inline_namespace")
#line 1798 "cplus.met"
            }
#line 1798 "cplus.met"
            ReplaceTree(_ptRes1, 1, _ptTree1);
#line 1798 "cplus.met"
            _ptTree0=_ptRes1;
#line 1798 "cplus.met"
        }
#line 1798 "cplus.met"
        _retValue =_ptTree0;
#line 1798 "cplus.met"
        goto inline_namespace_ret;
#line 1798 "cplus.met"
    }
#line 1798 "cplus.met"
#line 1798 "cplus.met"
#line 1798 "cplus.met"

#line 1799 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 1799 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 1799 "cplus.met"
return((PPTREE) 0);
#line 1799 "cplus.met"

#line 1799 "cplus.met"
inline_namespace_exit :
#line 1799 "cplus.met"

#line 1799 "cplus.met"
    _Debug = TRACE_RULE("inline_namespace",TRACE_EXIT,(PPTREE)0);
#line 1799 "cplus.met"
    _funcLevel--;
#line 1799 "cplus.met"
    return((PPTREE) -1) ;
#line 1799 "cplus.met"

#line 1799 "cplus.met"
inline_namespace_ret :
#line 1799 "cplus.met"
    
#line 1799 "cplus.met"
    _Debug = TRACE_RULE("inline_namespace",TRACE_RETURN,_retValue);
#line 1799 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 1799 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 1799 "cplus.met"
    return _retValue ;
#line 1799 "cplus.met"
}
#line 1799 "cplus.met"

#line 1799 "cplus.met"
#line 1949 "cplus.met"
PPTREE cplus::inside_declaration ( int error_free)
#line 1949 "cplus.met"
{
#line 1949 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 1949 "cplus.met"
    int _value,_nbPre = 0 ;
#line 1949 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 1949 "cplus.met"
    int _Debug = TRACE_RULE("inside_declaration",TRACE_ENTER,(PPTREE)0);
#line 1949 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 1949 "cplus.met"
#line 1949 "cplus.met"
    PPTREE retTree = (PPTREE) 0;
#line 1949 "cplus.met"
#line 1951 "cplus.met"
    if ((((! (NPUSH_CALL_AFF_VERIF(retTree = ,_Tak(inside_declaration_extension), 93, cplus))) && 
#line 1951 "cplus.met"
         (! (NPUSH_CALL_AFF_VERIF(retTree = ,_Tak(ext_all), 69, cplus)))) && 
#line 1951 "cplus.met"
        (! (NPUSH_CALL_AFF_VERIF(retTree = ,_Tak(inside_declaration1), 91, cplus)))) && 
#line 1951 "cplus.met"
       (! (NPUSH_CALL_AFF_VERIF(retTree = ,_Tak(inside_declaration2), 92, cplus)))){
#line 1951 "cplus.met"
#line 1952 "cplus.met"
        
#line 1952 "cplus.met"
        MulFreeTree(1,retTree);
        LEX_EXIT ("",0);
#line 1952 "cplus.met"
        goto inside_declaration_exit;
#line 1952 "cplus.met"
#line 1952 "cplus.met"
    }
#line 1952 "cplus.met"
#line 1953 "cplus.met"
    {
#line 1953 "cplus.met"
        _retValue = retTree ;
#line 1953 "cplus.met"
        goto inside_declaration_ret;
#line 1953 "cplus.met"
        
#line 1953 "cplus.met"
    }
#line 1953 "cplus.met"
#line 1953 "cplus.met"
#line 1953 "cplus.met"

#line 1954 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 1954 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 1954 "cplus.met"
return((PPTREE) 0);
#line 1954 "cplus.met"

#line 1954 "cplus.met"
inside_declaration_exit :
#line 1954 "cplus.met"

#line 1954 "cplus.met"
    _Debug = TRACE_RULE("inside_declaration",TRACE_EXIT,(PPTREE)0);
#line 1954 "cplus.met"
    _funcLevel--;
#line 1954 "cplus.met"
    return((PPTREE) -1) ;
#line 1954 "cplus.met"

#line 1954 "cplus.met"
inside_declaration_ret :
#line 1954 "cplus.met"
    
#line 1954 "cplus.met"
    _Debug = TRACE_RULE("inside_declaration",TRACE_RETURN,_retValue);
#line 1954 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 1954 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 1954 "cplus.met"
    return _retValue ;
#line 1954 "cplus.met"
}
#line 1954 "cplus.met"

#line 1954 "cplus.met"
#line 1929 "cplus.met"
PPTREE cplus::inside_declaration1 ( int error_free)
#line 1929 "cplus.met"
{
#line 1929 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 1929 "cplus.met"
    int _value,_nbPre = 0 ;
#line 1929 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 1929 "cplus.met"
    int _Debug = TRACE_RULE("inside_declaration1",TRACE_ENTER,(PPTREE)0);
#line 1929 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 1929 "cplus.met"
#line 1929 "cplus.met"
    PPTREE otherTree = (PPTREE) 0,list = (PPTREE) 0;
#line 1929 "cplus.met"
#line 1931 "cplus.met"
    {
#line 1931 "cplus.met"
        PPTREE _ptTree0=0,_ptRes0=0;
#line 1931 "cplus.met"
        _ptRes0= MakeTree(DECLARATION, 3);
#line 1931 "cplus.met"
        if ( (_ptTree0=NQUICK_CALL(_Tak(type_specifier)(error_free), 158, cplus))== (PPTREE) -1 ) {
#line 1931 "cplus.met"
            MulFreeTree(4,_ptRes0,_ptTree0,list,otherTree);
            PROG_EXIT(inside_declaration1_exit,"inside_declaration1")
#line 1931 "cplus.met"
        }
#line 1931 "cplus.met"
        ReplaceTree(_ptRes0, 2, _ptTree0);
#line 1931 "cplus.met"
        otherTree=_ptRes0;
#line 1931 "cplus.met"
    }
#line 1931 "cplus.met"
#line 1932 "cplus.met"
    {
#line 1932 "cplus.met"
        PPTREE _ptTree0=0;
#line 1932 "cplus.met"
        if ( (_ptTree0=NQUICK_CALL(_Tak(bit_field_decl)(error_free), 25, cplus))== (PPTREE) -1 ) {
#line 1932 "cplus.met"
            MulFreeTree(3,_ptTree0,list,otherTree);
            PROG_EXIT(inside_declaration1_exit,"inside_declaration1")
#line 1932 "cplus.met"
        }
#line 1932 "cplus.met"
        list =AddList(list , _ptTree0);
#line 1932 "cplus.met"
    }
#line 1932 "cplus.met"
#line 1933 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 1933 "cplus.met"
    if (  !SEE_TOKEN( PVIR,";") || !(CommTerm(),1)) {
#line 1933 "cplus.met"
        MulFreeTree(2,list,otherTree);
        TOKEN_EXIT(inside_declaration1_exit,";")
#line 1933 "cplus.met"
    } else {
#line 1933 "cplus.met"
        tokenAhead = 0 ;
#line 1933 "cplus.met"
    }
#line 1933 "cplus.met"
#line 1934 "cplus.met"
    {
#line 1934 "cplus.met"
        PPTREE _ptTree0=0;
#line 1934 "cplus.met"
        _ptTree0=ReplaceTree(otherTree ,3 ,list );
#line 1934 "cplus.met"
        _retValue =_ptTree0;
#line 1934 "cplus.met"
        goto inside_declaration1_ret;
#line 1934 "cplus.met"
    }
#line 1934 "cplus.met"
#line 1934 "cplus.met"
#line 1934 "cplus.met"

#line 1935 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 1935 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 1935 "cplus.met"
return((PPTREE) 0);
#line 1935 "cplus.met"

#line 1935 "cplus.met"
inside_declaration1_exit :
#line 1935 "cplus.met"

#line 1935 "cplus.met"
    _Debug = TRACE_RULE("inside_declaration1",TRACE_EXIT,(PPTREE)0);
#line 1935 "cplus.met"
    _funcLevel--;
#line 1935 "cplus.met"
    return((PPTREE) -1) ;
#line 1935 "cplus.met"

#line 1935 "cplus.met"
inside_declaration1_ret :
#line 1935 "cplus.met"
    
#line 1935 "cplus.met"
    _Debug = TRACE_RULE("inside_declaration1",TRACE_RETURN,_retValue);
#line 1935 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 1935 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 1935 "cplus.met"
    return _retValue ;
#line 1935 "cplus.met"
}
#line 1935 "cplus.met"

#line 1935 "cplus.met"
#line 1937 "cplus.met"
PPTREE cplus::inside_declaration2 ( int error_free)
#line 1937 "cplus.met"
{
#line 1937 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 1937 "cplus.met"
    int _value,_nbPre = 0 ;
#line 1937 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 1937 "cplus.met"
    int _Debug = TRACE_RULE("inside_declaration2",TRACE_ENTER,(PPTREE)0);
#line 1937 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 1937 "cplus.met"
#line 1937 "cplus.met"
    PPTREE otherTree = (PPTREE) 0,list = (PPTREE) 0;
#line 1937 "cplus.met"
#line 1939 "cplus.met"
    {
#line 1939 "cplus.met"
        PPTREE _ptRes0=0;
#line 1939 "cplus.met"
        _ptRes0= MakeTree(DECLARATION, 3);
#line 1939 "cplus.met"
        otherTree=_ptRes0;
#line 1939 "cplus.met"
    }
#line 1939 "cplus.met"
#line 1940 "cplus.met"
    {
#line 1940 "cplus.met"
        PPTREE _ptTree0=0;
#line 1940 "cplus.met"
        if ( (_ptTree0=NQUICK_CALL(_Tak(bit_field_decl)(error_free), 25, cplus))== (PPTREE) -1 ) {
#line 1940 "cplus.met"
            MulFreeTree(3,_ptTree0,list,otherTree);
            PROG_EXIT(inside_declaration2_exit,"inside_declaration2")
#line 1940 "cplus.met"
        }
#line 1940 "cplus.met"
        list =AddList(list , _ptTree0);
#line 1940 "cplus.met"
    }
#line 1940 "cplus.met"
#line 1941 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 1941 "cplus.met"
    if (  !SEE_TOKEN( PVIR,";") || !(CommTerm(),1)) {
#line 1941 "cplus.met"
        MulFreeTree(2,list,otherTree);
        TOKEN_EXIT(inside_declaration2_exit,";")
#line 1941 "cplus.met"
    } else {
#line 1941 "cplus.met"
        tokenAhead = 0 ;
#line 1941 "cplus.met"
    }
#line 1941 "cplus.met"
#line 1942 "cplus.met"
    {
#line 1942 "cplus.met"
        PPTREE _ptTree0=0;
#line 1942 "cplus.met"
        _ptTree0=ReplaceTree(otherTree ,3 ,list );
#line 1942 "cplus.met"
        _retValue =_ptTree0;
#line 1942 "cplus.met"
        goto inside_declaration2_ret;
#line 1942 "cplus.met"
    }
#line 1942 "cplus.met"
#line 1942 "cplus.met"
#line 1942 "cplus.met"

#line 1943 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 1943 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 1943 "cplus.met"
return((PPTREE) 0);
#line 1943 "cplus.met"

#line 1943 "cplus.met"
inside_declaration2_exit :
#line 1943 "cplus.met"

#line 1943 "cplus.met"
    _Debug = TRACE_RULE("inside_declaration2",TRACE_EXIT,(PPTREE)0);
#line 1943 "cplus.met"
    _funcLevel--;
#line 1943 "cplus.met"
    return((PPTREE) -1) ;
#line 1943 "cplus.met"

#line 1943 "cplus.met"
inside_declaration2_ret :
#line 1943 "cplus.met"
    
#line 1943 "cplus.met"
    _Debug = TRACE_RULE("inside_declaration2",TRACE_RETURN,_retValue);
#line 1943 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 1943 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 1943 "cplus.met"
    return _retValue ;
#line 1943 "cplus.met"
}
#line 1943 "cplus.met"

#line 1943 "cplus.met"
#line 1945 "cplus.met"
PPTREE cplus::inside_declaration_extension ( int error_free)
#line 1945 "cplus.met"
{
#line 1945 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 1945 "cplus.met"
    int _value,_nbPre = 0 ;
#line 1945 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 1945 "cplus.met"
    int _Debug = TRACE_RULE("inside_declaration_extension",TRACE_ENTER,(PPTREE)0);
#line 1945 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 1945 "cplus.met"
#line 1946 "cplus.met"
    
#line 1946 "cplus.met"
    LEX_EXIT ("",0);
#line 1946 "cplus.met"
    goto inside_declaration_extension_exit;
#line 1946 "cplus.met"
#line 1946 "cplus.met"
#line 1946 "cplus.met"

#line 1947 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 1947 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 1947 "cplus.met"
return((PPTREE) 0);
#line 1947 "cplus.met"

#line 1947 "cplus.met"
inside_declaration_extension_exit :
#line 1947 "cplus.met"

#line 1947 "cplus.met"
    _Debug = TRACE_RULE("inside_declaration_extension",TRACE_EXIT,(PPTREE)0);
#line 1947 "cplus.met"
    _funcLevel--;
#line 1947 "cplus.met"
    return((PPTREE) -1) ;
#line 1947 "cplus.met"

#line 1947 "cplus.met"
inside_declaration_extension_ret :
#line 1947 "cplus.met"
    
#line 1947 "cplus.met"
    _Debug = TRACE_RULE("inside_declaration_extension",TRACE_RETURN,_retValue);
#line 1947 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 1947 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 1947 "cplus.met"
    return _retValue ;
#line 1947 "cplus.met"
}
#line 1947 "cplus.met"

#line 1947 "cplus.met"
#line 3710 "cplus.met"
PPTREE cplus::label_beg ( int error_free)
#line 3710 "cplus.met"
{
#line 3710 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3710 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3710 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3710 "cplus.met"
    int _Debug = TRACE_RULE("label_beg",TRACE_ENTER,(PPTREE)0);
#line 3710 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3710 "cplus.met"
#line 3711 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3711 "cplus.met"
    if ( ! TERM_OR_META(IDENT,"IDENT") || !(CommTerm(),1)) {
#line 3711 "cplus.met"
            TOKEN_EXIT(label_beg_exit,"IDENT")
#line 3711 "cplus.met"
    } else {
#line 3711 "cplus.met"
        tokenAhead = 0 ;
#line 3711 "cplus.met"
    }
#line 3711 "cplus.met"
#line 3712 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3712 "cplus.met"
    if (  !SEE_TOKEN( DPOI,":") || !(CommTerm(),1)) {
#line 3712 "cplus.met"
            TOKEN_EXIT(label_beg_exit,":")
#line 3712 "cplus.met"
    } else {
#line 3712 "cplus.met"
        tokenAhead = 0 ;
#line 3712 "cplus.met"
    }
#line 3712 "cplus.met"
#line 3712 "cplus.met"
#line 3712 "cplus.met"

#line 3713 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3713 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 3713 "cplus.met"
return((PPTREE) 0);
#line 3713 "cplus.met"

#line 3713 "cplus.met"
label_beg_exit :
#line 3713 "cplus.met"

#line 3713 "cplus.met"
    _Debug = TRACE_RULE("label_beg",TRACE_EXIT,(PPTREE)0);
#line 3713 "cplus.met"
    _funcLevel--;
#line 3713 "cplus.met"
    return((PPTREE) -1) ;
#line 3713 "cplus.met"

#line 3713 "cplus.met"
label_beg_ret :
#line 3713 "cplus.met"
    
#line 3713 "cplus.met"
    _Debug = TRACE_RULE("label_beg",TRACE_RETURN,_retValue);
#line 3713 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3713 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 3713 "cplus.met"
    return _retValue ;
#line 3713 "cplus.met"
}
#line 3713 "cplus.met"

#line 3713 "cplus.met"
#line 3642 "cplus.met"
PPTREE cplus::lambda ( int error_free)
#line 3642 "cplus.met"
{
#line 3642 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3642 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3642 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3642 "cplus.met"
    int _Debug = TRACE_RULE("lambda",TRACE_ENTER,(PPTREE)0);
#line 3642 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3642 "cplus.met"
#line 3642 "cplus.met"
    PPTREE _addlist1 = (PPTREE) 0,_addlist2 = (PPTREE) 0;
#line 3642 "cplus.met"
#line 3642 "cplus.met"
    PPTREE retTree = (PPTREE) 0,listCapture = (PPTREE) 0,listDecl = (PPTREE) 0;
#line 3642 "cplus.met"
#line 3644 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3644 "cplus.met"
    if (  !SEE_TOKEN( COUV,"[") || !(CommTerm(),1)) {
#line 3644 "cplus.met"
        MulFreeTree(5,_addlist1,_addlist2,listCapture,listDecl,retTree);
        TOKEN_EXIT(lambda_exit,"[")
#line 3644 "cplus.met"
    } else {
#line 3644 "cplus.met"
        tokenAhead = 0 ;
#line 3644 "cplus.met"
    }
#line 3644 "cplus.met"
#line 3645 "cplus.met"
    if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(EGAL,"=") && (tokenAhead = 0,CommTerm(),1)){
#line 3645 "cplus.met"
#line 3646 "cplus.met"
#line 3647 "cplus.met"
        {
#line 3647 "cplus.met"
            PPTREE _ptTree0=0,_ptRes0=0;
#line 3647 "cplus.met"
            _ptRes0= MakeTree(LAMBDA, 5);
#line 3647 "cplus.met"
            {
#line 3647 "cplus.met"
                PPTREE _ptRes1=0;
#line 3647 "cplus.met"
                _ptRes1= MakeTree(CAPTURE_ALL, 0);
#line 3647 "cplus.met"
                _ptTree0=_ptRes1;
#line 3647 "cplus.met"
            }
#line 3647 "cplus.met"
            ReplaceTree(_ptRes0, 1, _ptTree0);
#line 3647 "cplus.met"
            retTree=_ptRes0;
#line 3647 "cplus.met"
        }
#line 3647 "cplus.met"
#line 3647 "cplus.met"
#line 3647 "cplus.met"
    } else {
#line 3647 "cplus.met"
#line 3650 "cplus.met"
#line 3651 "cplus.met"
        if (! ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( CFER,"]"))){
#line 3651 "cplus.met"
#line 3652 "cplus.met"
#line 3652 "cplus.met"
            _addlist2 = listCapture ;
#line 3652 "cplus.met"
#line 3653 "cplus.met"
            do {
#line 3653 "cplus.met"
#line 3654 "cplus.met"
#line 3655 "cplus.met"
                (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3655 "cplus.met"
                switch( lexEl.Value) {
#line 3655 "cplus.met"
#line 3657 "cplus.met"
                    case ETCO : 
#line 3657 "cplus.met"
                        tokenAhead = 0 ;
#line 3657 "cplus.met"
                        CommTerm();
#line 3657 "cplus.met"
#line 3657 "cplus.met"
                        if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( IDENT,"IDENT")){
#line 3657 "cplus.met"
#line 3658 "cplus.met"
#line 3658 "cplus.met"
                            {
#line 3658 "cplus.met"
                                PPTREE _ptTree0=0;
#line 3658 "cplus.met"
                                {
#line 3658 "cplus.met"
                                    PPTREE _ptTree1=0,_ptRes1=0;
#line 3658 "cplus.met"
                                    _ptRes1= MakeTree(TYP_REF, 1);
#line 3658 "cplus.met"
                                    {
#line 3658 "cplus.met"
                                        PPTREE _ptTree2=0,_ptRes2=0;
#line 3658 "cplus.met"
                                        _ptRes2= MakeTree(IDENT, 1);
#line 3658 "cplus.met"
                                        (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3658 "cplus.met"
                                        if ( ! TERM_OR_META(IDENT,"IDENT") || !(BUILD_TERM_META(_ptTree2))) {
#line 3658 "cplus.met"
                                            MulFreeTree(10,_ptRes2,_ptTree2,_ptRes1,_ptTree1,_ptTree0,_addlist1,_addlist2,listCapture,listDecl,retTree);
                                            TOKEN_EXIT(lambda_exit,"IDENT")
#line 3658 "cplus.met"
                                        } else {
#line 3658 "cplus.met"
                                            tokenAhead = 0 ;
#line 3658 "cplus.met"
                                        }
#line 3658 "cplus.met"
                                        ReplaceTree(_ptRes2, 1, _ptTree2);
#line 3658 "cplus.met"
                                        _ptTree1=_ptRes2;
#line 3658 "cplus.met"
                                    }
#line 3658 "cplus.met"
                                    ReplaceTree(_ptRes1, 1, _ptTree1);
#line 3658 "cplus.met"
                                    _ptTree0=_ptRes1;
#line 3658 "cplus.met"
                                }
#line 3658 "cplus.met"
                                _addlist2 =AddList(_addlist2 , _ptTree0);
#line 3658 "cplus.met"
                            }
#line 3658 "cplus.met"
#line 3658 "cplus.met"
                            if (listCapture){
#line 3658 "cplus.met"
#line 3658 "cplus.met"
                                _addlist2 = SonTree (_addlist2 ,2 );
#line 3658 "cplus.met"
                            } else {
#line 3658 "cplus.met"
#line 3658 "cplus.met"
                                listCapture = _addlist2 ;
#line 3658 "cplus.met"
                            }
#line 3658 "cplus.met"
                        } else {
#line 3658 "cplus.met"
#line 3660 "cplus.met"
#line 3660 "cplus.met"
                            {
#line 3660 "cplus.met"
                                PPTREE _ptTree0=0;
#line 3660 "cplus.met"
                                {
#line 3660 "cplus.met"
                                    PPTREE _ptTree1=0,_ptRes1=0;
#line 3660 "cplus.met"
                                    _ptRes1= MakeTree(TYP_REF, 1);
#line 3660 "cplus.met"
                                    {
#line 3660 "cplus.met"
                                        PPTREE _ptRes2=0;
#line 3660 "cplus.met"
                                        _ptRes2= MakeTree(IDENT, 1);
#line 3660 "cplus.met"
                                        ReplaceTree(_ptRes2, 1, MakeString (""));
#line 3660 "cplus.met"
                                        _ptTree1=_ptRes2;
#line 3660 "cplus.met"
                                    }
#line 3660 "cplus.met"
                                    ReplaceTree(_ptRes1, 1, _ptTree1);
#line 3660 "cplus.met"
                                    _ptTree0=_ptRes1;
#line 3660 "cplus.met"
                                }
#line 3660 "cplus.met"
                                _addlist2 =AddList(_addlist2 , _ptTree0);
#line 3660 "cplus.met"
                            }
#line 3660 "cplus.met"
#line 3660 "cplus.met"
                            if (listCapture){
#line 3660 "cplus.met"
#line 3660 "cplus.met"
                                _addlist2 = SonTree (_addlist2 ,2 );
#line 3660 "cplus.met"
                            } else {
#line 3660 "cplus.met"
#line 3660 "cplus.met"
                                listCapture = _addlist2 ;
#line 3660 "cplus.met"
                            }
#line 3660 "cplus.met"
                        }
#line 3660 "cplus.met"
                        break;
#line 3660 "cplus.met"
#line 3661 "cplus.met"
                    default : 
#line 3661 "cplus.met"
#line 3661 "cplus.met"
#line 3661 "cplus.met"
                        {
#line 3661 "cplus.met"
                            PPTREE _ptTree0=0;
#line 3661 "cplus.met"
                            {
#line 3661 "cplus.met"
                                PPTREE _ptTree1=0,_ptRes1=0;
#line 3661 "cplus.met"
                                _ptRes1= MakeTree(IDENT, 1);
#line 3661 "cplus.met"
                                (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3661 "cplus.met"
                                if ( ! TERM_OR_META(IDENT,"IDENT") || !(BUILD_TERM_META(_ptTree1))) {
#line 3661 "cplus.met"
                                    MulFreeTree(8,_ptRes1,_ptTree1,_ptTree0,_addlist1,_addlist2,listCapture,listDecl,retTree);
                                    TOKEN_EXIT(lambda_exit,"IDENT")
#line 3661 "cplus.met"
                                } else {
#line 3661 "cplus.met"
                                    tokenAhead = 0 ;
#line 3661 "cplus.met"
                                }
#line 3661 "cplus.met"
                                ReplaceTree(_ptRes1, 1, _ptTree1);
#line 3661 "cplus.met"
                                _ptTree0=_ptRes1;
#line 3661 "cplus.met"
                            }
#line 3661 "cplus.met"
                            _addlist2 =AddList(_addlist2 , _ptTree0);
#line 3661 "cplus.met"
                        }
#line 3661 "cplus.met"
#line 3661 "cplus.met"
                        if (listCapture){
#line 3661 "cplus.met"
#line 3661 "cplus.met"
                            _addlist2 = SonTree (_addlist2 ,2 );
#line 3661 "cplus.met"
                        } else {
#line 3661 "cplus.met"
#line 3661 "cplus.met"
                            listCapture = _addlist2 ;
#line 3661 "cplus.met"
                        }
#line 3661 "cplus.met"
                        break;
#line 3661 "cplus.met"
                }
#line 3661 "cplus.met"
#line 3661 "cplus.met"
#line 3661 "cplus.met"
#line 3664 "cplus.met"
            } while ( !(! ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(VIRG,",") && (tokenAhead = 0,CommTerm(),1)))) ;
#line 3664 "cplus.met"
#line 3665 "cplus.met"
            {
#line 3665 "cplus.met"
                PPTREE _ptRes0=0;
#line 3665 "cplus.met"
                _ptRes0= MakeTree(LAMBDA, 5);
#line 3665 "cplus.met"
                ReplaceTree(_ptRes0, 1, listCapture );
#line 3665 "cplus.met"
                retTree=_ptRes0;
#line 3665 "cplus.met"
            }
#line 3665 "cplus.met"
#line 3665 "cplus.met"
#line 3665 "cplus.met"
        } else {
#line 3665 "cplus.met"
#line 3668 "cplus.met"
            {
#line 3668 "cplus.met"
                PPTREE _ptRes0=0;
#line 3668 "cplus.met"
                _ptRes0= MakeTree(LAMBDA, 5);
#line 3668 "cplus.met"
                retTree=_ptRes0;
#line 3668 "cplus.met"
            }
#line 3668 "cplus.met"
        }
#line 3668 "cplus.met"
#line 3668 "cplus.met"
    }
#line 3668 "cplus.met"
#line 3670 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3670 "cplus.met"
    if (  !SEE_TOKEN( CFER,"]") || !(CommTerm(),1)) {
#line 3670 "cplus.met"
        MulFreeTree(5,_addlist1,_addlist2,listCapture,listDecl,retTree);
        TOKEN_EXIT(lambda_exit,"]")
#line 3670 "cplus.met"
    } else {
#line 3670 "cplus.met"
        tokenAhead = 0 ;
#line 3670 "cplus.met"
    }
#line 3670 "cplus.met"
#line 3671 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3671 "cplus.met"
    if (  !SEE_TOKEN( POUV,"(") || !(CommTerm(),1)) {
#line 3671 "cplus.met"
        MulFreeTree(5,_addlist1,_addlist2,listCapture,listDecl,retTree);
        TOKEN_EXIT(lambda_exit,"(")
#line 3671 "cplus.met"
    } else {
#line 3671 "cplus.met"
        tokenAhead = 0 ;
#line 3671 "cplus.met"
    }
#line 3671 "cplus.met"
#line 3672 "cplus.met"
    if (! ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( PFER,")"))){
#line 3672 "cplus.met"
#line 3673 "cplus.met"
#line 3674 "cplus.met"
        {
#line 3674 "cplus.met"
            PPTREE _ptTree0=0;
#line 3674 "cplus.met"
            if ( (_ptTree0=NQUICK_CALL(_Tak(arg_declarator_type)(error_free), 14, cplus))== (PPTREE) -1 ) {
#line 3674 "cplus.met"
                MulFreeTree(6,_ptTree0,_addlist1,_addlist2,listCapture,listDecl,retTree);
                PROG_EXIT(lambda_exit,"lambda")
#line 3674 "cplus.met"
            }
#line 3674 "cplus.met"
            listDecl =AddList(listDecl , _ptTree0);
#line 3674 "cplus.met"
        }
#line 3674 "cplus.met"
#line 3674 "cplus.met"
        _addlist1 = listDecl ;
#line 3674 "cplus.met"
#line 3675 "cplus.met"
        while ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(VIRG,",") && (tokenAhead = 0,CommTerm(),1)) { 
#line 3675 "cplus.met"
#line 3676 "cplus.met"
#line 3676 "cplus.met"
            {
#line 3676 "cplus.met"
                PPTREE _ptTree0=0;
#line 3676 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(arg_declarator_type)(error_free), 14, cplus))== (PPTREE) -1 ) {
#line 3676 "cplus.met"
                    MulFreeTree(6,_ptTree0,_addlist1,_addlist2,listCapture,listDecl,retTree);
                    PROG_EXIT(lambda_exit,"lambda")
#line 3676 "cplus.met"
                }
#line 3676 "cplus.met"
                _addlist1 =AddList(_addlist1 , _ptTree0);
#line 3676 "cplus.met"
            }
#line 3676 "cplus.met"
#line 3676 "cplus.met"
            if (listDecl){
#line 3676 "cplus.met"
#line 3676 "cplus.met"
                _addlist1 = SonTree (_addlist1 ,2 );
#line 3676 "cplus.met"
            } else {
#line 3676 "cplus.met"
#line 3676 "cplus.met"
                listDecl = _addlist1 ;
#line 3676 "cplus.met"
            }
#line 3676 "cplus.met"
        } 
#line 3676 "cplus.met"
#line 3677 "cplus.met"
        ReplaceTree(retTree ,2 ,listDecl );
#line 3677 "cplus.met"
#line 3677 "cplus.met"
#line 3677 "cplus.met"
    }
#line 3677 "cplus.met"
#line 3679 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3679 "cplus.met"
    if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 3679 "cplus.met"
        MulFreeTree(5,_addlist1,_addlist2,listCapture,listDecl,retTree);
        TOKEN_EXIT(lambda_exit,")")
#line 3679 "cplus.met"
    } else {
#line 3679 "cplus.met"
        tokenAhead = 0 ;
#line 3679 "cplus.met"
    }
#line 3679 "cplus.met"
#line 3680 "cplus.met"
    if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(TIRESUPE,"->") && (tokenAhead = 0,CommTerm(),1)){
#line 3680 "cplus.met"
#line 3681 "cplus.met"
        {
#line 3681 "cplus.met"
            PPTREE _ptTree0=0;
#line 3681 "cplus.met"
            if ( (_ptTree0=NQUICK_CALL(_Tak(type_specifier)(error_free), 158, cplus))== (PPTREE) -1 ) {
#line 3681 "cplus.met"
                MulFreeTree(6,_ptTree0,_addlist1,_addlist2,listCapture,listDecl,retTree);
                PROG_EXIT(lambda_exit,"lambda")
#line 3681 "cplus.met"
            }
#line 3681 "cplus.met"
            ReplaceTree(retTree , 3 , _ptTree0);
#line 3681 "cplus.met"
        }
#line 3681 "cplus.met"
#line 3681 "cplus.met"
    }
#line 3681 "cplus.met"
#line 3682 "cplus.met"
    if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(MUTABLE,"mutable") && (tokenAhead = 0,CommTerm(),1)){
#line 3682 "cplus.met"
#line 3683 "cplus.met"
        {
#line 3683 "cplus.met"
            PPTREE _ptTree0=0;
#line 3683 "cplus.met"
            {
#line 3683 "cplus.met"
                PPTREE _ptRes1=0;
#line 3683 "cplus.met"
                _ptRes1= MakeTree(MUTABLE, 0);
#line 3683 "cplus.met"
                _ptTree0=_ptRes1;
#line 3683 "cplus.met"
            }
#line 3683 "cplus.met"
            ReplaceTree(retTree , 4 , _ptTree0);
#line 3683 "cplus.met"
        }
#line 3683 "cplus.met"
#line 3683 "cplus.met"
    }
#line 3683 "cplus.met"
#line 3684 "cplus.met"
    {
#line 3684 "cplus.met"
        PPTREE _ptTree0=0;
#line 3684 "cplus.met"
        {
#line 3684 "cplus.met"
            PPTREE _ptTree1=0;
#line 3684 "cplus.met"
            if ( (_ptTree1=NQUICK_CALL(_Tak(compound_statement)(error_free), 33, cplus))== (PPTREE) -1 ) {
#line 3684 "cplus.met"
                MulFreeTree(7,_ptTree1,_ptTree0,_addlist1,_addlist2,listCapture,listDecl,retTree);
                PROG_EXIT(lambda_exit,"lambda")
#line 3684 "cplus.met"
            }
#line 3684 "cplus.met"
            _ptTree0=ReplaceTree(retTree , 5 , _ptTree1);
#line 3684 "cplus.met"
        }
#line 3684 "cplus.met"
        _retValue =_ptTree0;
#line 3684 "cplus.met"
        goto lambda_ret;
#line 3684 "cplus.met"
    }
#line 3684 "cplus.met"
#line 3684 "cplus.met"
#line 3684 "cplus.met"

#line 3685 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3685 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 3685 "cplus.met"
return((PPTREE) 0);
#line 3685 "cplus.met"

#line 3685 "cplus.met"
lambda_exit :
#line 3685 "cplus.met"

#line 3685 "cplus.met"
    _Debug = TRACE_RULE("lambda",TRACE_EXIT,(PPTREE)0);
#line 3685 "cplus.met"
    _funcLevel--;
#line 3685 "cplus.met"
    return((PPTREE) -1) ;
#line 3685 "cplus.met"

#line 3685 "cplus.met"
lambda_ret :
#line 3685 "cplus.met"
    
#line 3685 "cplus.met"
    _Debug = TRACE_RULE("lambda",TRACE_RETURN,_retValue);
#line 3685 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3685 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 3685 "cplus.met"
    return _retValue ;
#line 3685 "cplus.met"
}
#line 3685 "cplus.met"

#line 3685 "cplus.met"
#line 1141 "cplus.met"
PPTREE cplus::linkage_specification ( int error_free)
#line 1141 "cplus.met"
{
#line 1141 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 1141 "cplus.met"
    int _value,_nbPre = 0 ;
#line 1141 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 1141 "cplus.met"
    int _Debug = TRACE_RULE("linkage_specification",TRACE_ENTER,(PPTREE)0);
#line 1141 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 1141 "cplus.met"
#line 1141 "cplus.met"
    PPTREE _addlist1 = (PPTREE) 0;
#line 1141 "cplus.met"
#line 1141 "cplus.met"
    PPTREE retTree = (PPTREE) 0,list = (PPTREE) 0,declaration = (PPTREE) 0;
#line 1141 "cplus.met"
#line 1143 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 1143 "cplus.met"
    if (  !SEE_TOKEN( EXTERN,"extern") || !(CommTerm(),1)) {
#line 1143 "cplus.met"
        MulFreeTree(4,_addlist1,declaration,list,retTree);
        TOKEN_EXIT(linkage_specification_exit,"extern")
#line 1143 "cplus.met"
    } else {
#line 1143 "cplus.met"
        tokenAhead = 0 ;
#line 1143 "cplus.met"
    }
#line 1143 "cplus.met"
#line 1144 "cplus.met"
    {
#line 1144 "cplus.met"
        PPTREE _ptTree0=0,_ptRes0=0;
#line 1144 "cplus.met"
        _ptRes0= MakeTree(EXTERNAL, 2);
#line 1144 "cplus.met"
        {
#line 1144 "cplus.met"
            PPTREE _ptTree1=0,_ptRes1=0;
#line 1144 "cplus.met"
            _ptRes1= MakeTree(STRING, 1);
#line 1144 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 1144 "cplus.met"
            if ( ! TERM_OR_META(STRING,"STRING") || !(BUILD_TERM_META(_ptTree1))) {
#line 1144 "cplus.met"
                MulFreeTree(8,_ptRes1,_ptTree1,_ptRes0,_ptTree0,_addlist1,declaration,list,retTree);
                TOKEN_EXIT(linkage_specification_exit,"STRING")
#line 1144 "cplus.met"
            } else {
#line 1144 "cplus.met"
                tokenAhead = 0 ;
#line 1144 "cplus.met"
            }
#line 1144 "cplus.met"
            ReplaceTree(_ptRes1, 1, _ptTree1);
#line 1144 "cplus.met"
            _ptTree0=_ptRes1;
#line 1144 "cplus.met"
        }
#line 1144 "cplus.met"
        ReplaceTree(_ptRes0, 1, _ptTree0);
#line 1144 "cplus.met"
        retTree=_ptRes0;
#line 1144 "cplus.met"
    }
#line 1144 "cplus.met"
#line 1145 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 1145 "cplus.met"
    switch( lexEl.Value) {
#line 1145 "cplus.met"
#line 1148 "cplus.met"
        case AOUV : 
#line 1148 "cplus.met"
            tokenAhead = 0 ;
#line 1148 "cplus.met"
            CommTerm();
#line 1148 "cplus.met"
#line 1147 "cplus.met"
#line 1147 "cplus.met"
            _addlist1 = list ;
#line 1147 "cplus.met"
#line 1148 "cplus.met"
            while (NPUSH_CALL_AFF_VERIF(declaration = ,_Tak(ext_all), 69, cplus)) { 
#line 1148 "cplus.met"
#line 1149 "cplus.met"
#line 1149 "cplus.met"
                _addlist1 =AddList(_addlist1 ,declaration );
#line 1149 "cplus.met"
#line 1149 "cplus.met"
                if (list){
#line 1149 "cplus.met"
#line 1149 "cplus.met"
                    _addlist1 = SonTree (_addlist1 ,2 );
#line 1149 "cplus.met"
                } else {
#line 1149 "cplus.met"
#line 1149 "cplus.met"
                    list = _addlist1 ;
#line 1149 "cplus.met"
                }
#line 1149 "cplus.met"
            } 
#line 1149 "cplus.met"
#line 1150 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 1150 "cplus.met"
            if (  !SEE_TOKEN( AFER,"}") || !(CommTerm(),1)) {
#line 1150 "cplus.met"
                MulFreeTree(4,_addlist1,declaration,list,retTree);
                TOKEN_EXIT(linkage_specification_exit,"}")
#line 1150 "cplus.met"
            } else {
#line 1150 "cplus.met"
                tokenAhead = 0 ;
#line 1150 "cplus.met"
            }
#line 1150 "cplus.met"
#line 1151 "cplus.met"
            {
#line 1151 "cplus.met"
                PPTREE _ptTree0=0;
#line 1151 "cplus.met"
                {
#line 1151 "cplus.met"
                    PPTREE _ptTree1=0;
#line 1151 "cplus.met"
                    {
#line 1151 "cplus.met"
                        PPTREE _ptRes2=0;
#line 1151 "cplus.met"
                        _ptRes2= MakeTree(COMPOUND_EXT, 1);
#line 1151 "cplus.met"
                        ReplaceTree(_ptRes2, 1, list );
#line 1151 "cplus.met"
                        _ptTree1=_ptRes2;
#line 1151 "cplus.met"
                    }
#line 1151 "cplus.met"
                    _ptTree0=ReplaceTree(retTree , 2 , _ptTree1);
#line 1151 "cplus.met"
                }
#line 1151 "cplus.met"
                _retValue =_ptTree0;
#line 1151 "cplus.met"
                goto linkage_specification_ret;
#line 1151 "cplus.met"
            }
#line 1151 "cplus.met"
#line 1151 "cplus.met"
            break;
#line 1151 "cplus.met"
#line 1153 "cplus.met"
        default : 
#line 1153 "cplus.met"
#line 1153 "cplus.met"
            {
#line 1153 "cplus.met"
                PPTREE _ptTree0=0;
#line 1153 "cplus.met"
                {
#line 1153 "cplus.met"
                    PPTREE _ptTree1=0;
#line 1153 "cplus.met"
                    if ( (_ptTree1=NQUICK_CALL(_Tak(ext_all)(error_free), 69, cplus))== (PPTREE) -1 ) {
#line 1153 "cplus.met"
                        MulFreeTree(6,_ptTree1,_ptTree0,_addlist1,declaration,list,retTree);
                        PROG_EXIT(linkage_specification_exit,"linkage_specification")
#line 1153 "cplus.met"
                    }
#line 1153 "cplus.met"
                    _ptTree0=ReplaceTree(retTree , 2 , _ptTree1);
#line 1153 "cplus.met"
                }
#line 1153 "cplus.met"
                _retValue =_ptTree0;
#line 1153 "cplus.met"
                goto linkage_specification_ret;
#line 1153 "cplus.met"
            }
#line 1153 "cplus.met"
            break;
#line 1153 "cplus.met"
    }
#line 1153 "cplus.met"
#line 1153 "cplus.met"
#line 1154 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 1154 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 1154 "cplus.met"
return((PPTREE) 0);
#line 1154 "cplus.met"

#line 1154 "cplus.met"
linkage_specification_exit :
#line 1154 "cplus.met"

#line 1154 "cplus.met"
    _Debug = TRACE_RULE("linkage_specification",TRACE_EXIT,(PPTREE)0);
#line 1154 "cplus.met"
    _funcLevel--;
#line 1154 "cplus.met"
    return((PPTREE) -1) ;
#line 1154 "cplus.met"

#line 1154 "cplus.met"
linkage_specification_ret :
#line 1154 "cplus.met"
    
#line 1154 "cplus.met"
    _Debug = TRACE_RULE("linkage_specification",TRACE_RETURN,_retValue);
#line 1154 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 1154 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 1154 "cplus.met"
    return _retValue ;
#line 1154 "cplus.met"
}
#line 1154 "cplus.met"

#line 1154 "cplus.met"
