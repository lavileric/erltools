/*************************************************************************/
/*                                                                       */
/*        Produced by MetaGen version 2.0  -    1989-2006                 */
/*       Syntaxic Analyzer Meta Generator developped by                  */
/*                  Eric Lavillonniere                                   */
/*                                                                       */
/*************************************************************************/

#include "token.h"
#include "cplus.h"


#line 3561 "cplus.met"
PPTREE cplus::type_and_declarator ( int error_free)
#line 3561 "cplus.met"
{
#line 3561 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3561 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3561 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3561 "cplus.met"
    int _Debug = TRACE_RULE("type_and_declarator",TRACE_ENTER,(PPTREE)0);
#line 3561 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3561 "cplus.met"
#line 3561 "cplus.met"
    PPTREE funcTree = (PPTREE) 0;
#line 3561 "cplus.met"
#line 3563 "cplus.met"
    {
#line 3563 "cplus.met"
        PPTREE _ptTree0=0,_ptRes0=0;
#line 3563 "cplus.met"
        _ptRes0= MakeTree(FUNC, 11);
#line 3563 "cplus.met"
        if ( (_ptTree0=NQUICK_CALL(_Tak(sc_specifier)(error_free), 136, cplus))== (PPTREE) -1 ) {
#line 3563 "cplus.met"
            MulFreeTree(3,_ptRes0,_ptTree0,funcTree);
            PROG_EXIT(type_and_declarator_exit,"type_and_declarator")
#line 3563 "cplus.met"
        }
#line 3563 "cplus.met"
        ReplaceTree(_ptRes0, 1, _ptTree0);
#line 3563 "cplus.met"
        funcTree=_ptRes0;
#line 3563 "cplus.met"
    }
#line 3563 "cplus.met"
#line 3564 "cplus.met"
    {
#line 3564 "cplus.met"
        PPTREE _ptTree0=0;
#line 3564 "cplus.met"
        if ( (_ptTree0=NQUICK_CALL(_Tak(type_specifier)(error_free), 158, cplus))== (PPTREE) -1 ) {
#line 3564 "cplus.met"
            MulFreeTree(2,_ptTree0,funcTree);
            PROG_EXIT(type_and_declarator_exit,"type_and_declarator")
#line 3564 "cplus.met"
        }
#line 3564 "cplus.met"
        ReplaceTree(funcTree , 2 , _ptTree0);
#line 3564 "cplus.met"
    }
#line 3564 "cplus.met"
#line 3565 "cplus.met"
    {
#line 3565 "cplus.met"
        PPTREE _ptTree0=0;
#line 3565 "cplus.met"
        if ( (_ptTree0=NQUICK_CALL(_Tak(func_declarator)(error_free), 82, cplus))== (PPTREE) -1 ) {
#line 3565 "cplus.met"
            MulFreeTree(2,_ptTree0,funcTree);
            PROG_EXIT(type_and_declarator_exit,"type_and_declarator")
#line 3565 "cplus.met"
        }
#line 3565 "cplus.met"
        ReplaceTree(funcTree , 3 , _ptTree0);
#line 3565 "cplus.met"
    }
#line 3565 "cplus.met"
#line 3566 "cplus.met"
    {
#line 3566 "cplus.met"
        _retValue = funcTree ;
#line 3566 "cplus.met"
        goto type_and_declarator_ret;
#line 3566 "cplus.met"
        
#line 3566 "cplus.met"
    }
#line 3566 "cplus.met"
#line 3566 "cplus.met"
#line 3566 "cplus.met"

#line 3567 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3567 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 3567 "cplus.met"
return((PPTREE) 0);
#line 3567 "cplus.met"

#line 3567 "cplus.met"
type_and_declarator_exit :
#line 3567 "cplus.met"

#line 3567 "cplus.met"
    _Debug = TRACE_RULE("type_and_declarator",TRACE_EXIT,(PPTREE)0);
#line 3567 "cplus.met"
    _funcLevel--;
#line 3567 "cplus.met"
    return((PPTREE) -1) ;
#line 3567 "cplus.met"

#line 3567 "cplus.met"
type_and_declarator_ret :
#line 3567 "cplus.met"
    
#line 3567 "cplus.met"
    _Debug = TRACE_RULE("type_and_declarator",TRACE_RETURN,_retValue);
#line 3567 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3567 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 3567 "cplus.met"
    return _retValue ;
#line 3567 "cplus.met"
}
#line 3567 "cplus.met"

#line 3567 "cplus.met"
#line 3459 "cplus.met"
PPTREE cplus::type_descr ( int error_free)
#line 3459 "cplus.met"
{
#line 3459 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3459 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3459 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3459 "cplus.met"
    int _Debug = TRACE_RULE("type_descr",TRACE_ENTER,(PPTREE)0);
#line 3459 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3459 "cplus.met"
#line 3460 "cplus.met"
    {
#line 3460 "cplus.met"
        PPTREE _ptTree0=0;
#line 3460 "cplus.met"
        {
#line 3460 "cplus.met"
            PPTREE _ptTree1=0,_ptRes1=0;
#line 3460 "cplus.met"
            _ptRes1= MakeTree(IDENT, 1);
#line 3460 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3460 "cplus.met"
            if ( ! TERM_OR_META(IDENT,"IDENT") || !(BUILD_TERM_META(_ptTree1))) {
#line 3460 "cplus.met"
                MulFreeTree(3,_ptRes1,_ptTree1,_ptTree0);
                TOKEN_EXIT(type_descr_exit,"IDENT")
#line 3460 "cplus.met"
            } else {
#line 3460 "cplus.met"
                tokenAhead = 0 ;
#line 3460 "cplus.met"
            }
#line 3460 "cplus.met"
            ReplaceTree(_ptRes1, 1, _ptTree1);
#line 3460 "cplus.met"
            _ptTree0=_ptRes1;
#line 3460 "cplus.met"
        }
#line 3460 "cplus.met"
        _retValue =_ptTree0;
#line 3460 "cplus.met"
        goto type_descr_ret;
#line 3460 "cplus.met"
    }
#line 3460 "cplus.met"
#line 3460 "cplus.met"
#line 3460 "cplus.met"

#line 3461 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3461 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 3461 "cplus.met"
return((PPTREE) 0);
#line 3461 "cplus.met"

#line 3461 "cplus.met"
type_descr_exit :
#line 3461 "cplus.met"

#line 3461 "cplus.met"
    _Debug = TRACE_RULE("type_descr",TRACE_EXIT,(PPTREE)0);
#line 3461 "cplus.met"
    _funcLevel--;
#line 3461 "cplus.met"
    return((PPTREE) -1) ;
#line 3461 "cplus.met"

#line 3461 "cplus.met"
type_descr_ret :
#line 3461 "cplus.met"
    
#line 3461 "cplus.met"
    _Debug = TRACE_RULE("type_descr",TRACE_RETURN,_retValue);
#line 3461 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3461 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 3461 "cplus.met"
    return _retValue ;
#line 3461 "cplus.met"
}
#line 3461 "cplus.met"

#line 3461 "cplus.met"
#line 2860 "cplus.met"
PPTREE cplus::type_name ( int error_free)
#line 2860 "cplus.met"
{
#line 2860 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 2860 "cplus.met"
    int _value,_nbPre = 0 ;
#line 2860 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 2860 "cplus.met"
    int _Debug = TRACE_RULE("type_name",TRACE_ENTER,(PPTREE)0);
#line 2860 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 2860 "cplus.met"
#line 2860 "cplus.met"
    PPTREE retTree = (PPTREE) 0,valTree = (PPTREE) 0;
#line 2860 "cplus.met"
#line 2862 "cplus.met"
    if ( (retTree=NQUICK_CALL(_Tak(type_specifier)(error_free), 158, cplus))== (PPTREE) -1 ) {
#line 2862 "cplus.met"
        MulFreeTree(2,retTree,valTree);
        PROG_EXIT(type_name_exit,"type_name")
#line 2862 "cplus.met"
    }
#line 2862 "cplus.met"
#line 2863 "cplus.met"
    if (NPUSH_CALL_AFF_VERIF(valTree = ,_Tak(abstract_declarator), 2, cplus)){
#line 2863 "cplus.met"
#line 2864 "cplus.met"
        {
#line 2864 "cplus.met"
            PPTREE _ptRes0=0;
#line 2864 "cplus.met"
            _ptRes0= MakeTree(ABST_DECLARATOR, 2);
#line 2864 "cplus.met"
            ReplaceTree(_ptRes0, 1, retTree );
#line 2864 "cplus.met"
            ReplaceTree(_ptRes0, 2, valTree );
#line 2864 "cplus.met"
            valTree=_ptRes0;
#line 2864 "cplus.met"
        }
#line 2864 "cplus.met"
    } else {
#line 2864 "cplus.met"
#line 2866 "cplus.met"
        valTree = retTree ;
#line 2866 "cplus.met"
    }
#line 2866 "cplus.met"
#line 2867 "cplus.met"
    {
#line 2867 "cplus.met"
        _retValue = valTree ;
#line 2867 "cplus.met"
        goto type_name_ret;
#line 2867 "cplus.met"
        
#line 2867 "cplus.met"
    }
#line 2867 "cplus.met"
#line 2867 "cplus.met"
#line 2867 "cplus.met"

#line 2868 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2868 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 2868 "cplus.met"
return((PPTREE) 0);
#line 2868 "cplus.met"

#line 2868 "cplus.met"
type_name_exit :
#line 2868 "cplus.met"

#line 2868 "cplus.met"
    _Debug = TRACE_RULE("type_name",TRACE_EXIT,(PPTREE)0);
#line 2868 "cplus.met"
    _funcLevel--;
#line 2868 "cplus.met"
    return((PPTREE) -1) ;
#line 2868 "cplus.met"

#line 2868 "cplus.met"
type_name_ret :
#line 2868 "cplus.met"
    
#line 2868 "cplus.met"
    _Debug = TRACE_RULE("type_name",TRACE_RETURN,_retValue);
#line 2868 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2868 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 2868 "cplus.met"
    return _retValue ;
#line 2868 "cplus.met"
}
#line 2868 "cplus.met"

#line 2868 "cplus.met"
#line 2008 "cplus.met"
PPTREE cplus::type_specifier ( int error_free)
#line 2008 "cplus.met"
{
#line 2008 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 2008 "cplus.met"
    int _value,_nbPre = 0 ;
#line 2008 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 2008 "cplus.met"
    int _Debug = TRACE_RULE("type_specifier",TRACE_ENTER,(PPTREE)0);
#line 2008 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 2008 "cplus.met"
#line 2008 "cplus.met"
    PPTREE _addlist1 = (PPTREE) 0;
#line 2008 "cplus.met"
#line 2008 "cplus.met"
    PPTREE ret = (PPTREE) 0,listParam = (PPTREE) 0,exp = (PPTREE) 0;
#line 2008 "cplus.met"
#line 2010 "cplus.met"
    if ( (ret=NQUICK_CALL(_Tak(type_specifier_without_param)(error_free), 159, cplus))== (PPTREE) -1 ) {
#line 2010 "cplus.met"
        MulFreeTree(4,_addlist1,exp,listParam,ret);
        PROG_EXIT(type_specifier_exit,"type_specifier")
#line 2010 "cplus.met"
    }
#line 2010 "cplus.met"
#line 2011 "cplus.met"
    if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(INFE,"<") && (tokenAhead = 0,CommTerm(),1)){
#line 2011 "cplus.met"
#line 2012 "cplus.met"
#line 2012 "cplus.met"
        _addlist1 = listParam ;
#line 2012 "cplus.met"
#line 2013 "cplus.met"
        do {
#line 2013 "cplus.met"
#line 2014 "cplus.met"
            if ((NPUSH_CALL_AFF_VERIF(exp = ,_Tak(conditional_expression), 34, cplus)) || 
#line 2014 "cplus.met"
               (NPUSH_CALL_AFF_VERIF(exp = ,_Tak(type_name), 157, cplus))){
#line 2014 "cplus.met"
#line 2015 "cplus.met"
#line 2015 "cplus.met"
                _addlist1 =AddList(_addlist1 ,exp );
#line 2015 "cplus.met"
#line 2015 "cplus.met"
                if (listParam){
#line 2015 "cplus.met"
#line 2015 "cplus.met"
                    _addlist1 = SonTree (_addlist1 ,2 );
#line 2015 "cplus.met"
                } else {
#line 2015 "cplus.met"
#line 2015 "cplus.met"
                    listParam = _addlist1 ;
#line 2015 "cplus.met"
                }
#line 2015 "cplus.met"
            }
#line 2015 "cplus.met"
#line 2015 "cplus.met"
#line 2016 "cplus.met"
        } while ( !(! ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(VIRG,",") && (tokenAhead = 0,CommTerm(),1)))) ;
#line 2016 "cplus.met"
#line 2017 "cplus.met"
        (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2017 "cplus.met"
        if (  !SEE_TOKEN( SUPE,">") || !(CommTerm(),1)) {
#line 2017 "cplus.met"
            MulFreeTree(4,_addlist1,exp,listParam,ret);
            TOKEN_EXIT(type_specifier_exit,">")
#line 2017 "cplus.met"
        } else {
#line 2017 "cplus.met"
            tokenAhead = 0 ;
#line 2017 "cplus.met"
        }
#line 2017 "cplus.met"
#line 2018 "cplus.met"
        {
#line 2018 "cplus.met"
            PPTREE _ptRes0=0;
#line 2018 "cplus.met"
            _ptRes0= MakeTree(PARAM_TYPE, 2);
#line 2018 "cplus.met"
            ReplaceTree(_ptRes0, 1, ret );
#line 2018 "cplus.met"
            ReplaceTree(_ptRes0, 2, listParam );
#line 2018 "cplus.met"
            ret=_ptRes0;
#line 2018 "cplus.met"
        }
#line 2018 "cplus.met"
#line 2018 "cplus.met"
#line 2018 "cplus.met"
    }
#line 2018 "cplus.met"
#line 2020 "cplus.met"
    {
#line 2020 "cplus.met"
        _retValue = ret ;
#line 2020 "cplus.met"
        goto type_specifier_ret;
#line 2020 "cplus.met"
        
#line 2020 "cplus.met"
    }
#line 2020 "cplus.met"
#line 2020 "cplus.met"
#line 2020 "cplus.met"

#line 2021 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2021 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 2021 "cplus.met"
return((PPTREE) 0);
#line 2021 "cplus.met"

#line 2021 "cplus.met"
type_specifier_exit :
#line 2021 "cplus.met"

#line 2021 "cplus.met"
    _Debug = TRACE_RULE("type_specifier",TRACE_EXIT,(PPTREE)0);
#line 2021 "cplus.met"
    _funcLevel--;
#line 2021 "cplus.met"
    return((PPTREE) -1) ;
#line 2021 "cplus.met"

#line 2021 "cplus.met"
type_specifier_ret :
#line 2021 "cplus.met"
    
#line 2021 "cplus.met"
    _Debug = TRACE_RULE("type_specifier",TRACE_RETURN,_retValue);
#line 2021 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2021 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 2021 "cplus.met"
    return _retValue ;
#line 2021 "cplus.met"
}
#line 2021 "cplus.met"

#line 2021 "cplus.met"
#line 1995 "cplus.met"
PPTREE cplus::type_specifier_without_param ( int error_free)
#line 1995 "cplus.met"
{
#line 1995 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 1995 "cplus.met"
    int _value,_nbPre = 0 ;
#line 1995 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 1995 "cplus.met"
    int _Debug = TRACE_RULE("type_specifier_without_param",TRACE_ENTER,(PPTREE)0);
#line 1995 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 1995 "cplus.met"
#line 1995 "cplus.met"
    PPTREE valTreeR = (PPTREE) 0;
#line 1995 "cplus.met"
#line 1997 "cplus.met"
    if (NPUSH_CALL_AFF_VERIF(valTreeR = ,_Tak(range_modifier), 131, cplus)){
#line 1997 "cplus.met"
#line 1998 "cplus.met"
        {
#line 1998 "cplus.met"
            PPTREE _ptTree0=0;
#line 1998 "cplus.met"
            {
#line 1998 "cplus.met"
                PPTREE _ptTree1=0;
#line 1998 "cplus.met"
                if ( (_ptTree1=NQUICK_CALL(_Tak(type_specifier)(error_free), 158, cplus))== (PPTREE) -1 ) {
#line 1998 "cplus.met"
                    MulFreeTree(3,_ptTree1,_ptTree0,valTreeR);
                    PROG_EXIT(type_specifier_without_param_exit,"type_specifier_without_param")
#line 1998 "cplus.met"
                }
#line 1998 "cplus.met"
                _ptTree0=ReplaceTree(valTreeR , 2 , _ptTree1);
#line 1998 "cplus.met"
            }
#line 1998 "cplus.met"
            _retValue =_ptTree0;
#line 1998 "cplus.met"
            goto type_specifier_without_param_ret;
#line 1998 "cplus.met"
        }
#line 1998 "cplus.met"
    }
#line 1998 "cplus.met"
#line 1999 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 1999 "cplus.met"
    switch( lexEl.Value) {
#line 1999 "cplus.met"
#line 2000 "cplus.met"
        case ENUM : 
#line 2000 "cplus.met"
#line 2000 "cplus.met"
            {
#line 2000 "cplus.met"
                PPTREE _ptTree0=0;
#line 2000 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(enum_declarator)(error_free), 60, cplus))== (PPTREE) -1 ) {
#line 2000 "cplus.met"
                    MulFreeTree(2,_ptTree0,valTreeR);
                    PROG_EXIT(type_specifier_without_param_exit,"type_specifier_without_param")
#line 2000 "cplus.met"
                }
#line 2000 "cplus.met"
                _retValue =_ptTree0;
#line 2000 "cplus.met"
                goto type_specifier_without_param_ret;
#line 2000 "cplus.met"
            }
#line 2000 "cplus.met"
            break;
#line 2000 "cplus.met"
#line 2001 "cplus.met"
        case STRUCT : 
#line 2001 "cplus.met"
#line 2001 "cplus.met"
            {
#line 2001 "cplus.met"
                PPTREE _ptTree0=0;
#line 2001 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(class_declaration)(error_free), 30, cplus))== (PPTREE) -1 ) {
#line 2001 "cplus.met"
                    MulFreeTree(2,_ptTree0,valTreeR);
                    PROG_EXIT(type_specifier_without_param_exit,"type_specifier_without_param")
#line 2001 "cplus.met"
                }
#line 2001 "cplus.met"
                _retValue =_ptTree0;
#line 2001 "cplus.met"
                goto type_specifier_without_param_ret;
#line 2001 "cplus.met"
            }
#line 2001 "cplus.met"
            break;
#line 2001 "cplus.met"
#line 2002 "cplus.met"
        case UNION : 
#line 2002 "cplus.met"
#line 2002 "cplus.met"
            {
#line 2002 "cplus.met"
                PPTREE _ptTree0=0;
#line 2002 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(class_declaration)(error_free), 30, cplus))== (PPTREE) -1 ) {
#line 2002 "cplus.met"
                    MulFreeTree(2,_ptTree0,valTreeR);
                    PROG_EXIT(type_specifier_without_param_exit,"type_specifier_without_param")
#line 2002 "cplus.met"
                }
#line 2002 "cplus.met"
                _retValue =_ptTree0;
#line 2002 "cplus.met"
                goto type_specifier_without_param_ret;
#line 2002 "cplus.met"
            }
#line 2002 "cplus.met"
            break;
#line 2002 "cplus.met"
#line 2003 "cplus.met"
        case CLASS : 
#line 2003 "cplus.met"
#line 2003 "cplus.met"
            {
#line 2003 "cplus.met"
                PPTREE _ptTree0=0;
#line 2003 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(class_declaration)(error_free), 30, cplus))== (PPTREE) -1 ) {
#line 2003 "cplus.met"
                    MulFreeTree(2,_ptTree0,valTreeR);
                    PROG_EXIT(type_specifier_without_param_exit,"type_specifier_without_param")
#line 2003 "cplus.met"
                }
#line 2003 "cplus.met"
                _retValue =_ptTree0;
#line 2003 "cplus.met"
                goto type_specifier_without_param_ret;
#line 2003 "cplus.met"
            }
#line 2003 "cplus.met"
            break;
#line 2003 "cplus.met"
#line 2004 "cplus.met"
        default : 
#line 2004 "cplus.met"
#line 2004 "cplus.met"
            {
#line 2004 "cplus.met"
                PPTREE _ptTree0=0;
#line 2004 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(simple_type)(error_free), 141, cplus))== (PPTREE) -1 ) {
#line 2004 "cplus.met"
                    MulFreeTree(2,_ptTree0,valTreeR);
                    PROG_EXIT(type_specifier_without_param_exit,"type_specifier_without_param")
#line 2004 "cplus.met"
                }
#line 2004 "cplus.met"
                _retValue =_ptTree0;
#line 2004 "cplus.met"
                goto type_specifier_without_param_ret;
#line 2004 "cplus.met"
            }
#line 2004 "cplus.met"
            break;
#line 2004 "cplus.met"
    }
#line 2004 "cplus.met"
#line 2004 "cplus.met"
#line 2005 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2005 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 2005 "cplus.met"
return((PPTREE) 0);
#line 2005 "cplus.met"

#line 2005 "cplus.met"
type_specifier_without_param_exit :
#line 2005 "cplus.met"

#line 2005 "cplus.met"
    _Debug = TRACE_RULE("type_specifier_without_param",TRACE_EXIT,(PPTREE)0);
#line 2005 "cplus.met"
    _funcLevel--;
#line 2005 "cplus.met"
    return((PPTREE) -1) ;
#line 2005 "cplus.met"

#line 2005 "cplus.met"
type_specifier_without_param_ret :
#line 2005 "cplus.met"
    
#line 2005 "cplus.met"
    _Debug = TRACE_RULE("type_specifier_without_param",TRACE_RETURN,_retValue);
#line 2005 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2005 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 2005 "cplus.met"
    return _retValue ;
#line 2005 "cplus.met"
}
#line 2005 "cplus.met"

#line 2005 "cplus.met"
#line 1790 "cplus.met"
PPTREE cplus::typedef_and_declarator ( int error_free)
#line 1790 "cplus.met"
{
#line 1790 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 1790 "cplus.met"
    int _value,_nbPre = 0 ;
#line 1790 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 1790 "cplus.met"
    int _Debug = TRACE_RULE("typedef_and_declarator",TRACE_ENTER,(PPTREE)0);
#line 1790 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 1790 "cplus.met"
#line 1790 "cplus.met"
    PPTREE retTree = (PPTREE) 0;
#line 1790 "cplus.met"
#line 1792 "cplus.met"
    {
#line 1792 "cplus.met"
        PPTREE _ptTree0=0,_ptRes0=0;
#line 1792 "cplus.met"
        _ptRes0= MakeTree(TYPEDEF, 2);
#line 1792 "cplus.met"
        if ( (_ptTree0=NQUICK_CALL(_Tak(type_specifier)(error_free), 158, cplus))== (PPTREE) -1 ) {
#line 1792 "cplus.met"
            MulFreeTree(3,_ptRes0,_ptTree0,retTree);
            PROG_EXIT(typedef_and_declarator_exit,"typedef_and_declarator")
#line 1792 "cplus.met"
        }
#line 1792 "cplus.met"
        ReplaceTree(_ptRes0, 1, _ptTree0);
#line 1792 "cplus.met"
        retTree=_ptRes0;
#line 1792 "cplus.met"
    }
#line 1792 "cplus.met"
#line 1793 "cplus.met"
    {
#line 1793 "cplus.met"
        PPTREE _ptTree0=0;
#line 1793 "cplus.met"
        {
#line 1793 "cplus.met"
            PPTREE _ptTree1=0;
#line 1793 "cplus.met"
            if ( (_ptTree1=NQUICK_CALL(_Tak(declarator_list)(error_free), 53, cplus))== (PPTREE) -1 ) {
#line 1793 "cplus.met"
                MulFreeTree(3,_ptTree1,_ptTree0,retTree);
                PROG_EXIT(typedef_and_declarator_exit,"typedef_and_declarator")
#line 1793 "cplus.met"
            }
#line 1793 "cplus.met"
            _ptTree0=ReplaceTree(retTree , 2 , _ptTree1);
#line 1793 "cplus.met"
        }
#line 1793 "cplus.met"
        _retValue =_ptTree0;
#line 1793 "cplus.met"
        goto typedef_and_declarator_ret;
#line 1793 "cplus.met"
    }
#line 1793 "cplus.met"
#line 1793 "cplus.met"
#line 1793 "cplus.met"

#line 1794 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 1794 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 1794 "cplus.met"
return((PPTREE) 0);
#line 1794 "cplus.met"

#line 1794 "cplus.met"
typedef_and_declarator_exit :
#line 1794 "cplus.met"

#line 1794 "cplus.met"
    _Debug = TRACE_RULE("typedef_and_declarator",TRACE_EXIT,(PPTREE)0);
#line 1794 "cplus.met"
    _funcLevel--;
#line 1794 "cplus.met"
    return((PPTREE) -1) ;
#line 1794 "cplus.met"

#line 1794 "cplus.met"
typedef_and_declarator_ret :
#line 1794 "cplus.met"
    
#line 1794 "cplus.met"
    _Debug = TRACE_RULE("typedef_and_declarator",TRACE_RETURN,_retValue);
#line 1794 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 1794 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 1794 "cplus.met"
    return _retValue ;
#line 1794 "cplus.met"
}
#line 1794 "cplus.met"

#line 1794 "cplus.met"
#line 3088 "cplus.met"
PPTREE cplus::unary_expression ( int error_free)
#line 3088 "cplus.met"
{
#line 3088 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3088 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3088 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3088 "cplus.met"
    int _Debug = TRACE_RULE("unary_expression",TRACE_ENTER,(PPTREE)0);
#line 3088 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3088 "cplus.met"
#line 3088 "cplus.met"
    PPTREE expTree = (PPTREE) 0,inter = (PPTREE) 0;
#line 3088 "cplus.met"
#line 3090 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3090 "cplus.met"
    switch( lexEl.Value) {
#line 3090 "cplus.met"
#line 3091 "cplus.met"
        case TIRE : 
#line 3091 "cplus.met"
            tokenAhead = 0 ;
#line 3091 "cplus.met"
            CommTerm();
#line 3091 "cplus.met"
#line 3091 "cplus.met"
            {
#line 3091 "cplus.met"
                PPTREE _ptTree0=0,_ptRes0=0;
#line 3091 "cplus.met"
                _ptRes0= MakeTree(NEG, 1);
#line 3091 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(cast_expression)(error_free), 26, cplus))== (PPTREE) -1 ) {
#line 3091 "cplus.met"
                    MulFreeTree(4,_ptRes0,_ptTree0,expTree,inter);
                    PROG_EXIT(unary_expression_exit,"unary_expression")
#line 3091 "cplus.met"
                }
#line 3091 "cplus.met"
                ReplaceTree(_ptRes0, 1, _ptTree0);
#line 3091 "cplus.met"
                expTree=_ptRes0;
#line 3091 "cplus.met"
            }
#line 3091 "cplus.met"
            break;
#line 3091 "cplus.met"
#line 3092 "cplus.met"
        case PLUS : 
#line 3092 "cplus.met"
            tokenAhead = 0 ;
#line 3092 "cplus.met"
            CommTerm();
#line 3092 "cplus.met"
#line 3092 "cplus.met"
            {
#line 3092 "cplus.met"
                PPTREE _ptTree0=0,_ptRes0=0;
#line 3092 "cplus.met"
                _ptRes0= MakeTree(POS, 1);
#line 3092 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(cast_expression)(error_free), 26, cplus))== (PPTREE) -1 ) {
#line 3092 "cplus.met"
                    MulFreeTree(4,_ptRes0,_ptTree0,expTree,inter);
                    PROG_EXIT(unary_expression_exit,"unary_expression")
#line 3092 "cplus.met"
                }
#line 3092 "cplus.met"
                ReplaceTree(_ptRes0, 1, _ptTree0);
#line 3092 "cplus.met"
                expTree=_ptRes0;
#line 3092 "cplus.met"
            }
#line 3092 "cplus.met"
            break;
#line 3092 "cplus.met"
#line 3093 "cplus.met"
        case TILD : 
#line 3093 "cplus.met"
            tokenAhead = 0 ;
#line 3093 "cplus.met"
            CommTerm();
#line 3093 "cplus.met"
#line 3093 "cplus.met"
            {
#line 3093 "cplus.met"
                PPTREE _ptTree0=0,_ptRes0=0;
#line 3093 "cplus.met"
                _ptRes0= MakeTree(LNEG, 1);
#line 3093 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(cast_expression)(error_free), 26, cplus))== (PPTREE) -1 ) {
#line 3093 "cplus.met"
                    MulFreeTree(4,_ptRes0,_ptTree0,expTree,inter);
                    PROG_EXIT(unary_expression_exit,"unary_expression")
#line 3093 "cplus.met"
                }
#line 3093 "cplus.met"
                ReplaceTree(_ptRes0, 1, _ptTree0);
#line 3093 "cplus.met"
                expTree=_ptRes0;
#line 3093 "cplus.met"
            }
#line 3093 "cplus.met"
            break;
#line 3093 "cplus.met"
#line 3094 "cplus.met"
        case EXCL : 
#line 3094 "cplus.met"
            tokenAhead = 0 ;
#line 3094 "cplus.met"
            CommTerm();
#line 3094 "cplus.met"
#line 3094 "cplus.met"
            {
#line 3094 "cplus.met"
                PPTREE _ptTree0=0,_ptRes0=0;
#line 3094 "cplus.met"
                _ptRes0= MakeTree(NOT, 1);
#line 3094 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(cast_expression)(error_free), 26, cplus))== (PPTREE) -1 ) {
#line 3094 "cplus.met"
                    MulFreeTree(4,_ptRes0,_ptTree0,expTree,inter);
                    PROG_EXIT(unary_expression_exit,"unary_expression")
#line 3094 "cplus.met"
                }
#line 3094 "cplus.met"
                ReplaceTree(_ptRes0, 1, _ptTree0);
#line 3094 "cplus.met"
                expTree=_ptRes0;
#line 3094 "cplus.met"
            }
#line 3094 "cplus.met"
            break;
#line 3094 "cplus.met"
#line 3095 "cplus.met"
        case ETOI : 
#line 3095 "cplus.met"
            tokenAhead = 0 ;
#line 3095 "cplus.met"
            CommTerm();
#line 3095 "cplus.met"
#line 3095 "cplus.met"
            {
#line 3095 "cplus.met"
                PPTREE _ptTree0=0,_ptRes0=0;
#line 3095 "cplus.met"
                _ptRes0= MakeTree(POINT, 1);
#line 3095 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(cast_expression)(error_free), 26, cplus))== (PPTREE) -1 ) {
#line 3095 "cplus.met"
                    MulFreeTree(4,_ptRes0,_ptTree0,expTree,inter);
                    PROG_EXIT(unary_expression_exit,"unary_expression")
#line 3095 "cplus.met"
                }
#line 3095 "cplus.met"
                ReplaceTree(_ptRes0, 1, _ptTree0);
#line 3095 "cplus.met"
                expTree=_ptRes0;
#line 3095 "cplus.met"
            }
#line 3095 "cplus.met"
            break;
#line 3095 "cplus.met"
#line 3096 "cplus.met"
        case ETCO : 
#line 3096 "cplus.met"
            tokenAhead = 0 ;
#line 3096 "cplus.met"
            CommTerm();
#line 3096 "cplus.met"
#line 3096 "cplus.met"
            {
#line 3096 "cplus.met"
                PPTREE _ptTree0=0,_ptRes0=0;
#line 3096 "cplus.met"
                _ptRes0= MakeTree(ADDR, 1);
#line 3096 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(cast_expression)(error_free), 26, cplus))== (PPTREE) -1 ) {
#line 3096 "cplus.met"
                    MulFreeTree(4,_ptRes0,_ptTree0,expTree,inter);
                    PROG_EXIT(unary_expression_exit,"unary_expression")
#line 3096 "cplus.met"
                }
#line 3096 "cplus.met"
                ReplaceTree(_ptRes0, 1, _ptTree0);
#line 3096 "cplus.met"
                expTree=_ptRes0;
#line 3096 "cplus.met"
            }
#line 3096 "cplus.met"
            break;
#line 3096 "cplus.met"
#line 3097 "cplus.met"
        case PLUSPLUS : 
#line 3097 "cplus.met"
            tokenAhead = 0 ;
#line 3097 "cplus.met"
            CommTerm();
#line 3097 "cplus.met"
#line 3097 "cplus.met"
            {
#line 3097 "cplus.met"
                PPTREE _ptTree0=0,_ptRes0=0;
#line 3097 "cplus.met"
                _ptRes0= MakeTree(BINCR, 1);
#line 3097 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(cast_expression)(error_free), 26, cplus))== (PPTREE) -1 ) {
#line 3097 "cplus.met"
                    MulFreeTree(4,_ptRes0,_ptTree0,expTree,inter);
                    PROG_EXIT(unary_expression_exit,"unary_expression")
#line 3097 "cplus.met"
                }
#line 3097 "cplus.met"
                ReplaceTree(_ptRes0, 1, _ptTree0);
#line 3097 "cplus.met"
                expTree=_ptRes0;
#line 3097 "cplus.met"
            }
#line 3097 "cplus.met"
            break;
#line 3097 "cplus.met"
#line 3098 "cplus.met"
        case TIRETIRE : 
#line 3098 "cplus.met"
            tokenAhead = 0 ;
#line 3098 "cplus.met"
            CommTerm();
#line 3098 "cplus.met"
#line 3098 "cplus.met"
            {
#line 3098 "cplus.met"
                PPTREE _ptTree0=0,_ptRes0=0;
#line 3098 "cplus.met"
                _ptRes0= MakeTree(BDECR, 1);
#line 3098 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(cast_expression)(error_free), 26, cplus))== (PPTREE) -1 ) {
#line 3098 "cplus.met"
                    MulFreeTree(4,_ptRes0,_ptTree0,expTree,inter);
                    PROG_EXIT(unary_expression_exit,"unary_expression")
#line 3098 "cplus.met"
                }
#line 3098 "cplus.met"
                ReplaceTree(_ptRes0, 1, _ptTree0);
#line 3098 "cplus.met"
                expTree=_ptRes0;
#line 3098 "cplus.met"
            }
#line 3098 "cplus.met"
            break;
#line 3098 "cplus.met"
#line 3099 "cplus.met"
        case SIZEOF : 
#line 3099 "cplus.met"
            tokenAhead = 0 ;
#line 3099 "cplus.met"
            CommTerm();
#line 3099 "cplus.met"
#line 3100 "cplus.met"
#line 3101 "cplus.met"
            if (! (NPUSH_CALL_AFF_VERIF(expTree = ,_Tak(sizeof_type), 143, cplus))){
#line 3101 "cplus.met"
#line 3102 "cplus.met"
#line 3103 "cplus.met"
                if ( (inter=NQUICK_CALL(_Tak(unary_expression)(error_free), 161, cplus))== (PPTREE) -1 ) {
#line 3103 "cplus.met"
                    MulFreeTree(2,expTree,inter);
                    PROG_EXIT(unary_expression_exit,"unary_expression")
#line 3103 "cplus.met"
                }
#line 3103 "cplus.met"
#line 3104 "cplus.met"
                                       /* on libere le chapeau : un EXP, sans liberer
#line 3104 "cplus.met"
                                    l'interieur */
#line 3104 "cplus.met"
                                      if (NumberTree(inter) == EXP) {
#line 3104 "cplus.met"
                                     expTree = SonTree(inter,1);
#line 3104 "cplus.met"
                                     AddRef(expTree);
#line 3104 "cplus.met"
                                     FreeTreeRec(inter);
#line 3104 "cplus.met"
                                     RemRef(expTree);
#line 3104 "cplus.met"
                                          } else
#line 3104 "cplus.met"
                                     expTree = inter;
#line 3104 "cplus.met"
                                
#line 3104 "cplus.met"
#line 3104 "cplus.met"
#line 3114 "cplus.met"
            }
#line 3114 "cplus.met"
#line 3116 "cplus.met"
            {
#line 3116 "cplus.met"
                PPTREE _ptTree0=0;
#line 3116 "cplus.met"
                {
#line 3116 "cplus.met"
                    PPTREE _ptTree1=0,_ptRes1=0;
#line 3116 "cplus.met"
                    _ptRes1= MakeTree(EXP_LIST, 2);
#line 3116 "cplus.met"
                    {
#line 3116 "cplus.met"
                        PPTREE _ptRes2=0;
#line 3116 "cplus.met"
                        _ptRes2= MakeTree(IDENT, 1);
#line 3116 "cplus.met"
                        ReplaceTree(_ptRes2, 1, MakeString ("sizeof"));
#line 3116 "cplus.met"
                        _ptTree1=_ptRes2;
#line 3116 "cplus.met"
                    }
#line 3116 "cplus.met"
                    ReplaceTree(_ptRes1, 1, _ptTree1);
#line 3116 "cplus.met"
                    ReplaceTree(_ptRes1, 2, expTree );
#line 3116 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3116 "cplus.met"
                }
#line 3116 "cplus.met"
                _retValue =_ptTree0;
#line 3116 "cplus.met"
                goto unary_expression_ret;
#line 3116 "cplus.met"
            }
#line 3116 "cplus.met"
#line 3116 "cplus.met"
            break;
#line 3116 "cplus.met"
#line 3119 "cplus.met"
        default : 
#line 3119 "cplus.met"
#line 3119 "cplus.met"
            if ((((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( DPOIDPOI,"::")) || 
#line 3119 "cplus.met"
                ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( NEW,"new"))) || 
#line 3119 "cplus.met"
               ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( DELETE,"delete"))){
#line 3119 "cplus.met"
#line 3120 "cplus.met"
#line 3121 "cplus.met"
                if (! (NPUSH_CALL_AFF_VERIF(expTree = ,_Tak(alloc_expression), 4, cplus))){
#line 3121 "cplus.met"
#line 3122 "cplus.met"
                    if ( (expTree=NQUICK_CALL(_Tak(postfix_expression)(error_free), 118, cplus))== (PPTREE) -1 ) {
#line 3122 "cplus.met"
                        MulFreeTree(2,expTree,inter);
                        PROG_EXIT(unary_expression_exit,"unary_expression")
#line 3122 "cplus.met"
                    }
#line 3122 "cplus.met"
                }
#line 3122 "cplus.met"
#line 3122 "cplus.met"
#line 3122 "cplus.met"
            } else {
#line 3122 "cplus.met"
#line 3125 "cplus.met"
                if ( (expTree=NQUICK_CALL(_Tak(postfix_expression)(error_free), 118, cplus))== (PPTREE) -1 ) {
#line 3125 "cplus.met"
                    MulFreeTree(2,expTree,inter);
                    PROG_EXIT(unary_expression_exit,"unary_expression")
#line 3125 "cplus.met"
                }
#line 3125 "cplus.met"
            }
#line 3125 "cplus.met"
            break;
#line 3125 "cplus.met"
    }
#line 3125 "cplus.met"
#line 3127 "cplus.met"
    {
#line 3127 "cplus.met"
        _retValue = expTree ;
#line 3127 "cplus.met"
        goto unary_expression_ret;
#line 3127 "cplus.met"
        
#line 3127 "cplus.met"
    }
#line 3127 "cplus.met"
#line 3127 "cplus.met"
#line 3127 "cplus.met"

#line 3128 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3128 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 3128 "cplus.met"
return((PPTREE) 0);
#line 3128 "cplus.met"

#line 3128 "cplus.met"
unary_expression_exit :
#line 3128 "cplus.met"

#line 3128 "cplus.met"
    _Debug = TRACE_RULE("unary_expression",TRACE_EXIT,(PPTREE)0);
#line 3128 "cplus.met"
    _funcLevel--;
#line 3128 "cplus.met"
    return((PPTREE) -1) ;
#line 3128 "cplus.met"

#line 3128 "cplus.met"
unary_expression_ret :
#line 3128 "cplus.met"
    
#line 3128 "cplus.met"
    _Debug = TRACE_RULE("unary_expression",TRACE_RETURN,_retValue);
#line 3128 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3128 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 3128 "cplus.met"
    return _retValue ;
#line 3128 "cplus.met"
}
#line 3128 "cplus.met"

#line 3128 "cplus.met"
#line 2334 "cplus.met"
PPTREE cplus::unsigned_type ( int error_free)
#line 2334 "cplus.met"
{
#line 2334 "cplus.met"
    int  _oldinside_signed = inside_signed;
#line 2334 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 2334 "cplus.met"
    int _value,_nbPre = 0 ;
#line 2334 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 2334 "cplus.met"
    int _Debug = TRACE_RULE("unsigned_type",TRACE_ENTER,(PPTREE)0);
#line 2334 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 2334 "cplus.met"
#line 2334 "cplus.met"
    PPTREE retTree = (PPTREE) 0;
#line 2334 "cplus.met"
#line 2336 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2336 "cplus.met"
    if (  !SEE_TOKEN( UNSIGNED,"unsigned") || !(CommTerm(),1)) {
#line 2336 "cplus.met"
        MulFreeTree(1,retTree);
        TOKEN_EXIT(unsigned_type_exit,"unsigned")
#line 2336 "cplus.met"
    } else {
#line 2336 "cplus.met"
        tokenAhead = 0 ;
#line 2336 "cplus.met"
    }
#line 2336 "cplus.met"
#line 2337 "cplus.met"
    {
#line 2337 "cplus.met"
        inside_signed = 1 ;
#line 2337 "cplus.met"
#line 2338 "cplus.met"
#line 2339 "cplus.met"
        if (NPUSH_CALL_AFF_VERIF(retTree = ,_Tak(short_long_int_char), 138, cplus)){
#line 2339 "cplus.met"
#line 2340 "cplus.met"
            {
#line 2340 "cplus.met"
                PPTREE _ptTree0=0;
#line 2340 "cplus.met"
                {
#line 2340 "cplus.met"
                    PPTREE _ptRes1=0;
#line 2340 "cplus.met"
                    _ptRes1= MakeTree(TUNSIGNED, 1);
#line 2340 "cplus.met"
                    ReplaceTree(_ptRes1, 1, retTree );
#line 2340 "cplus.met"
                    _ptTree0=_ptRes1;
#line 2340 "cplus.met"
                }
#line 2340 "cplus.met"
                _retValue =_ptTree0;
#line 2340 "cplus.met"
                goto unsigned_type_ret;
#line 2340 "cplus.met"
            }
#line 2340 "cplus.met"
        } else {
#line 2340 "cplus.met"
#line 2342 "cplus.met"
            {
#line 2342 "cplus.met"
                PPTREE _ptTree0=0;
#line 2342 "cplus.met"
                {
#line 2342 "cplus.met"
                    PPTREE _ptRes1=0;
#line 2342 "cplus.met"
                    _ptRes1= MakeTree(TUNSIGNED, 1);
#line 2342 "cplus.met"
                    _ptTree0=_ptRes1;
#line 2342 "cplus.met"
                }
#line 2342 "cplus.met"
                _retValue =_ptTree0;
#line 2342 "cplus.met"
                goto unsigned_type_ret;
#line 2342 "cplus.met"
            }
#line 2342 "cplus.met"
        }
#line 2342 "cplus.met"
#line 2342 "cplus.met"
        inside_signed =  _oldinside_signed;
#line 2342 "cplus.met"
    }
#line 2342 "cplus.met"
#line 2342 "cplus.met"
#line 2343 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2343 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 2343 "cplus.met"
inside_signed =  _oldinside_signed;
#line 2343 "cplus.met"
return((PPTREE) 0);
#line 2343 "cplus.met"

#line 2343 "cplus.met"
unsigned_type_exit :
#line 2343 "cplus.met"

#line 2343 "cplus.met"
    _Debug = TRACE_RULE("unsigned_type",TRACE_EXIT,(PPTREE)0);
#line 2343 "cplus.met"
    _funcLevel--;
#line 2343 "cplus.met"
    inside_signed =  _oldinside_signed;
#line 2343 "cplus.met"
    return((PPTREE) -1) ;
#line 2343 "cplus.met"

#line 2343 "cplus.met"
unsigned_type_ret :
#line 2343 "cplus.met"
    
#line 2343 "cplus.met"
    _Debug = TRACE_RULE("unsigned_type",TRACE_RETURN,_retValue);
#line 2343 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2343 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 2343 "cplus.met"
    inside_signed =  _oldinside_signed;
#line 2343 "cplus.met"
    return _retValue ;
#line 2343 "cplus.met"
}
#line 2343 "cplus.met"

#line 2343 "cplus.met"
