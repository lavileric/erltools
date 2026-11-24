/*************************************************************************/
/*                                                                       */
/*        Produced by MetaGen version 2.0  -    1989-2006                 */
/*       Syntaxic Analyzer Meta Generator developped by                  */
/*                  Eric Lavillonniere                                   */
/*                                                                       */
/*************************************************************************/

#include "token.h"
#include "cplus.h"


#line 2954 "cplus.met"
PPTREE cplus::logical_and_expression ( int error_free)
#line 2954 "cplus.met"
{
#line 2954 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 2954 "cplus.met"
    int _value,_nbPre = 0 ;
#line 2954 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 2954 "cplus.met"
    int _Debug = TRACE_RULE("logical_and_expression",TRACE_ENTER,(PPTREE)0);
#line 2954 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 2954 "cplus.met"
#line 2954 "cplus.met"
    PPTREE expTree = (PPTREE) 0;
#line 2954 "cplus.met"
#line 2956 "cplus.met"
    if ( (expTree=NQUICK_CALL(_Tak(inclusive_or_expression)(error_free), 87, cplus))== (PPTREE) -1 ) {
#line 2956 "cplus.met"
        MulFreeTree(1,expTree);
        PROG_EXIT(logical_and_expression_exit,"logical_and_expression")
#line 2956 "cplus.met"
    }
#line 2956 "cplus.met"
#line 2957 "cplus.met"
    while ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(ETCOETCO,"&&") && (tokenAhead = 0,CommTerm(),1)) { 
#line 2957 "cplus.met"
#line 2958 "cplus.met"
        {
#line 2958 "cplus.met"
            PPTREE _ptTree0=0,_ptRes0=0;
#line 2958 "cplus.met"
            _ptRes0= MakeTree(AND, 2);
#line 2958 "cplus.met"
            ReplaceTree(_ptRes0, 1, expTree );
#line 2958 "cplus.met"
            if ( (_ptTree0=NQUICK_CALL(_Tak(inclusive_or_expression)(error_free), 87, cplus))== (PPTREE) -1 ) {
#line 2958 "cplus.met"
                MulFreeTree(3,_ptRes0,_ptTree0,expTree);
                PROG_EXIT(logical_and_expression_exit,"logical_and_expression")
#line 2958 "cplus.met"
            }
#line 2958 "cplus.met"
            ReplaceTree(_ptRes0, 2, _ptTree0);
#line 2958 "cplus.met"
            expTree=_ptRes0;
#line 2958 "cplus.met"
        }
#line 2958 "cplus.met"
    } 
#line 2958 "cplus.met"
#line 2959 "cplus.met"
    {
#line 2959 "cplus.met"
        _retValue = expTree ;
#line 2959 "cplus.met"
        goto logical_and_expression_ret;
#line 2959 "cplus.met"
        
#line 2959 "cplus.met"
    }
#line 2959 "cplus.met"
#line 2959 "cplus.met"
#line 2959 "cplus.met"

#line 2960 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2960 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 2960 "cplus.met"
return((PPTREE) 0);
#line 2960 "cplus.met"

#line 2960 "cplus.met"
logical_and_expression_exit :
#line 2960 "cplus.met"

#line 2960 "cplus.met"
    _Debug = TRACE_RULE("logical_and_expression",TRACE_EXIT,(PPTREE)0);
#line 2960 "cplus.met"
    _funcLevel--;
#line 2960 "cplus.met"
    return((PPTREE) -1) ;
#line 2960 "cplus.met"

#line 2960 "cplus.met"
logical_and_expression_ret :
#line 2960 "cplus.met"
    
#line 2960 "cplus.met"
    _Debug = TRACE_RULE("logical_and_expression",TRACE_RETURN,_retValue);
#line 2960 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2960 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 2960 "cplus.met"
    return _retValue ;
#line 2960 "cplus.met"
}
#line 2960 "cplus.met"

#line 2960 "cplus.met"
#line 2946 "cplus.met"
PPTREE cplus::logical_or_expression ( int error_free)
#line 2946 "cplus.met"
{
#line 2946 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 2946 "cplus.met"
    int _value,_nbPre = 0 ;
#line 2946 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 2946 "cplus.met"
    int _Debug = TRACE_RULE("logical_or_expression",TRACE_ENTER,(PPTREE)0);
#line 2946 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 2946 "cplus.met"
#line 2946 "cplus.met"
    PPTREE expTree = (PPTREE) 0;
#line 2946 "cplus.met"
#line 2948 "cplus.met"
    if ( (expTree=NQUICK_CALL(_Tak(logical_and_expression)(error_free), 97, cplus))== (PPTREE) -1 ) {
#line 2948 "cplus.met"
        MulFreeTree(1,expTree);
        PROG_EXIT(logical_or_expression_exit,"logical_or_expression")
#line 2948 "cplus.met"
    }
#line 2948 "cplus.met"
#line 2949 "cplus.met"
    while ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(VBARVBAR,"||") && (tokenAhead = 0,CommTerm(),1)) { 
#line 2949 "cplus.met"
#line 2950 "cplus.met"
        {
#line 2950 "cplus.met"
            PPTREE _ptTree0=0,_ptRes0=0;
#line 2950 "cplus.met"
            _ptRes0= MakeTree(OR, 2);
#line 2950 "cplus.met"
            ReplaceTree(_ptRes0, 1, expTree );
#line 2950 "cplus.met"
            if ( (_ptTree0=NQUICK_CALL(_Tak(logical_and_expression)(error_free), 97, cplus))== (PPTREE) -1 ) {
#line 2950 "cplus.met"
                MulFreeTree(3,_ptRes0,_ptTree0,expTree);
                PROG_EXIT(logical_or_expression_exit,"logical_or_expression")
#line 2950 "cplus.met"
            }
#line 2950 "cplus.met"
            ReplaceTree(_ptRes0, 2, _ptTree0);
#line 2950 "cplus.met"
            expTree=_ptRes0;
#line 2950 "cplus.met"
        }
#line 2950 "cplus.met"
    } 
#line 2950 "cplus.met"
#line 2951 "cplus.met"
    {
#line 2951 "cplus.met"
        _retValue = expTree ;
#line 2951 "cplus.met"
        goto logical_or_expression_ret;
#line 2951 "cplus.met"
        
#line 2951 "cplus.met"
    }
#line 2951 "cplus.met"
#line 2951 "cplus.met"
#line 2951 "cplus.met"

#line 2952 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2952 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 2952 "cplus.met"
return((PPTREE) 0);
#line 2952 "cplus.met"

#line 2952 "cplus.met"
logical_or_expression_exit :
#line 2952 "cplus.met"

#line 2952 "cplus.met"
    _Debug = TRACE_RULE("logical_or_expression",TRACE_EXIT,(PPTREE)0);
#line 2952 "cplus.met"
    _funcLevel--;
#line 2952 "cplus.met"
    return((PPTREE) -1) ;
#line 2952 "cplus.met"

#line 2952 "cplus.met"
logical_or_expression_ret :
#line 2952 "cplus.met"
    
#line 2952 "cplus.met"
    _Debug = TRACE_RULE("logical_or_expression",TRACE_RETURN,_retValue);
#line 2952 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2952 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 2952 "cplus.met"
    return _retValue ;
#line 2952 "cplus.met"
}
#line 2952 "cplus.met"

#line 2952 "cplus.met"
#line 2346 "cplus.met"
PPTREE cplus::long_type ( int error_free)
#line 2346 "cplus.met"
{
#line 2346 "cplus.met"
    int  _oldinside_long = inside_long;
#line 2346 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 2346 "cplus.met"
    int _value,_nbPre = 0 ;
#line 2346 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 2346 "cplus.met"
    int _Debug = TRACE_RULE("long_type",TRACE_ENTER,(PPTREE)0);
#line 2346 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 2346 "cplus.met"
#line 2346 "cplus.met"
    PPTREE retTree = (PPTREE) 0;
#line 2346 "cplus.met"
#line 2348 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2348 "cplus.met"
    if (  !SEE_TOKEN( LONG,"long") || !(CommTerm(),1)) {
#line 2348 "cplus.met"
        MulFreeTree(1,retTree);
        TOKEN_EXIT(long_type_exit,"long")
#line 2348 "cplus.met"
    } else {
#line 2348 "cplus.met"
        tokenAhead = 0 ;
#line 2348 "cplus.met"
    }
#line 2348 "cplus.met"
#line 2349 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2349 "cplus.met"
    switch( lexEl.Value) {
#line 2349 "cplus.met"
#line 2350 "cplus.met"
        case FLOAT : 
#line 2350 "cplus.met"
            tokenAhead = 0 ;
#line 2350 "cplus.met"
            CommTerm();
#line 2350 "cplus.met"
#line 2351 "cplus.met"
#line 2352 "cplus.met"
            if ((inside_long) || 
#line 2352 "cplus.met"
               (inside_signed)){
#line 2352 "cplus.met"
#line 2353 "cplus.met"
                
#line 2353 "cplus.met"
                MulFreeTree(1,retTree);
                LEX_EXIT ("",0);
#line 2353 "cplus.met"
                goto long_type_exit;
#line 2353 "cplus.met"
#line 2353 "cplus.met"
            } else {
#line 2353 "cplus.met"
#line 2355 "cplus.met"
                {
#line 2355 "cplus.met"
                    PPTREE _ptTree0=0;
#line 2355 "cplus.met"
                    {
#line 2355 "cplus.met"
                        PPTREE _ptTree1=0,_ptRes1=0;
#line 2355 "cplus.met"
                        _ptRes1= MakeTree(TLONG, 1);
#line 2355 "cplus.met"
                        {
#line 2355 "cplus.met"
                            PPTREE _ptRes2=0;
#line 2355 "cplus.met"
                            _ptRes2= MakeTree(TFLOAT, 0);
#line 2355 "cplus.met"
                            _ptTree1=_ptRes2;
#line 2355 "cplus.met"
                        }
#line 2355 "cplus.met"
                        ReplaceTree(_ptRes1, 1, _ptTree1);
#line 2355 "cplus.met"
                        _ptTree0=_ptRes1;
#line 2355 "cplus.met"
                    }
#line 2355 "cplus.met"
                    _retValue =_ptTree0;
#line 2355 "cplus.met"
                    goto long_type_ret;
#line 2355 "cplus.met"
                }
#line 2355 "cplus.met"
            }
#line 2355 "cplus.met"
#line 2355 "cplus.met"
            break;
#line 2355 "cplus.met"
#line 2357 "cplus.met"
        case DOUBLE : 
#line 2357 "cplus.met"
            tokenAhead = 0 ;
#line 2357 "cplus.met"
            CommTerm();
#line 2357 "cplus.met"
#line 2358 "cplus.met"
#line 2359 "cplus.met"
            if ((inside_long) || 
#line 2359 "cplus.met"
               (inside_signed)){
#line 2359 "cplus.met"
#line 2360 "cplus.met"
                
#line 2360 "cplus.met"
                MulFreeTree(1,retTree);
                LEX_EXIT ("",0);
#line 2360 "cplus.met"
                goto long_type_exit;
#line 2360 "cplus.met"
#line 2360 "cplus.met"
            } else {
#line 2360 "cplus.met"
#line 2362 "cplus.met"
                {
#line 2362 "cplus.met"
                    PPTREE _ptTree0=0;
#line 2362 "cplus.met"
                    {
#line 2362 "cplus.met"
                        PPTREE _ptTree1=0,_ptRes1=0;
#line 2362 "cplus.met"
                        _ptRes1= MakeTree(TLONG, 1);
#line 2362 "cplus.met"
                        {
#line 2362 "cplus.met"
                            PPTREE _ptRes2=0;
#line 2362 "cplus.met"
                            _ptRes2= MakeTree(TDOUBLE, 0);
#line 2362 "cplus.met"
                            _ptTree1=_ptRes2;
#line 2362 "cplus.met"
                        }
#line 2362 "cplus.met"
                        ReplaceTree(_ptRes1, 1, _ptTree1);
#line 2362 "cplus.met"
                        _ptTree0=_ptRes1;
#line 2362 "cplus.met"
                    }
#line 2362 "cplus.met"
                    _retValue =_ptTree0;
#line 2362 "cplus.met"
                    goto long_type_ret;
#line 2362 "cplus.met"
                }
#line 2362 "cplus.met"
            }
#line 2362 "cplus.met"
#line 2362 "cplus.met"
            break;
#line 2362 "cplus.met"
#line 2368 "cplus.met"
        default : 
#line 2368 "cplus.met"
#line 2365 "cplus.met"
#line 2366 "cplus.met"
            {
#line 2366 "cplus.met"
                inside_long = 1 ;
#line 2366 "cplus.met"
#line 2367 "cplus.met"
#line 2368 "cplus.met"
                if (NPUSH_CALL_AFF_VERIF(retTree = ,_Tak(short_long_int_char), 138, cplus)){
#line 2368 "cplus.met"
#line 2369 "cplus.met"
                    {
#line 2369 "cplus.met"
                        PPTREE _ptTree0=0;
#line 2369 "cplus.met"
                        {
#line 2369 "cplus.met"
                            PPTREE _ptRes1=0;
#line 2369 "cplus.met"
                            _ptRes1= MakeTree(TLONG, 1);
#line 2369 "cplus.met"
                            ReplaceTree(_ptRes1, 1, retTree );
#line 2369 "cplus.met"
                            _ptTree0=_ptRes1;
#line 2369 "cplus.met"
                        }
#line 2369 "cplus.met"
                        _retValue =_ptTree0;
#line 2369 "cplus.met"
                        goto long_type_ret;
#line 2369 "cplus.met"
                    }
#line 2369 "cplus.met"
                } else {
#line 2369 "cplus.met"
#line 2371 "cplus.met"
                    {
#line 2371 "cplus.met"
                        PPTREE _ptTree0=0;
#line 2371 "cplus.met"
                        {
#line 2371 "cplus.met"
                            PPTREE _ptRes1=0;
#line 2371 "cplus.met"
                            _ptRes1= MakeTree(TLONG, 1);
#line 2371 "cplus.met"
                            _ptTree0=_ptRes1;
#line 2371 "cplus.met"
                        }
#line 2371 "cplus.met"
                        _retValue =_ptTree0;
#line 2371 "cplus.met"
                        goto long_type_ret;
#line 2371 "cplus.met"
                    }
#line 2371 "cplus.met"
                }
#line 2371 "cplus.met"
#line 2371 "cplus.met"
                inside_long =  _oldinside_long;
#line 2371 "cplus.met"
            }
#line 2371 "cplus.met"
#line 2371 "cplus.met"
            break;
#line 2371 "cplus.met"
    }
#line 2371 "cplus.met"
#line 2371 "cplus.met"
#line 2374 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2374 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 2374 "cplus.met"
inside_long =  _oldinside_long;
#line 2374 "cplus.met"
return((PPTREE) 0);
#line 2374 "cplus.met"

#line 2374 "cplus.met"
long_type_exit :
#line 2374 "cplus.met"

#line 2374 "cplus.met"
    _Debug = TRACE_RULE("long_type",TRACE_EXIT,(PPTREE)0);
#line 2374 "cplus.met"
    _funcLevel--;
#line 2374 "cplus.met"
    inside_long =  _oldinside_long;
#line 2374 "cplus.met"
    return((PPTREE) -1) ;
#line 2374 "cplus.met"

#line 2374 "cplus.met"
long_type_ret :
#line 2374 "cplus.met"
    
#line 2374 "cplus.met"
    _Debug = TRACE_RULE("long_type",TRACE_RETURN,_retValue);
#line 2374 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2374 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 2374 "cplus.met"
    inside_long =  _oldinside_long;
#line 2374 "cplus.met"
    return _retValue ;
#line 2374 "cplus.met"
}
#line 2374 "cplus.met"

#line 2374 "cplus.met"
#line 2122 "cplus.met"
PPTREE cplus::macro ( int error_free)
#line 2122 "cplus.met"
{
#line 2122 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 2122 "cplus.met"
    int _value,_nbPre = 0 ;
#line 2122 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 2122 "cplus.met"
    int _Debug = TRACE_RULE("macro",TRACE_ENTER,(PPTREE)0);
#line 2122 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 2122 "cplus.met"
#line 2122 "cplus.met"
    PPTREE retTree = (PPTREE) 0,valTree = (PPTREE) 0;
#line 2122 "cplus.met"
#line 2124 "cplus.met"
    (tokenAhead == 13|| (specific(),TRACE_LEX(1)));
#line 2124 "cplus.met"
    switch( lexEl.Value) {
#line 2124 "cplus.met"
#line 2125 "cplus.met"
        case META : 
#line 2125 "cplus.met"
        case DECLARE_SERIAL : 
#line 2125 "cplus.met"
            tokenAhead = 0 ;
#line 2125 "cplus.met"
            CommTerm();
#line 2125 "cplus.met"
#line 2125 "cplus.met"
            {
#line 2125 "cplus.met"
                PPTREE _ptRes0=0;
#line 2125 "cplus.met"
                _ptRes0= MakeTree(IDENT, 1);
#line 2125 "cplus.met"
                ReplaceTree(_ptRes0, 1, MakeString ("DECLARE_SERIAL"));
#line 2125 "cplus.met"
                retTree=_ptRes0;
#line 2125 "cplus.met"
            }
#line 2125 "cplus.met"
            break;
#line 2125 "cplus.met"
#line 2126 "cplus.met"
        case DECLARE_DYNAMIC : 
#line 2126 "cplus.met"
            tokenAhead = 0 ;
#line 2126 "cplus.met"
            CommTerm();
#line 2126 "cplus.met"
#line 2126 "cplus.met"
            {
#line 2126 "cplus.met"
                PPTREE _ptRes0=0;
#line 2126 "cplus.met"
                _ptRes0= MakeTree(IDENT, 1);
#line 2126 "cplus.met"
                ReplaceTree(_ptRes0, 1, MakeString ("DECLARE_DYNAMIC"));
#line 2126 "cplus.met"
                retTree=_ptRes0;
#line 2126 "cplus.met"
            }
#line 2126 "cplus.met"
            break;
#line 2126 "cplus.met"
#line 2127 "cplus.met"
        case DECLARE_MESSAGE_MAP : 
#line 2127 "cplus.met"
            tokenAhead = 0 ;
#line 2127 "cplus.met"
            CommTerm();
#line 2127 "cplus.met"
#line 2127 "cplus.met"
            {
#line 2127 "cplus.met"
                PPTREE _ptRes0=0;
#line 2127 "cplus.met"
                _ptRes0= MakeTree(IDENT, 1);
#line 2127 "cplus.met"
                ReplaceTree(_ptRes0, 1, MakeString ("DECLARE_MESSAGE_MAP"));
#line 2127 "cplus.met"
                retTree=_ptRes0;
#line 2127 "cplus.met"
            }
#line 2127 "cplus.met"
            break;
#line 2127 "cplus.met"
#line 2128 "cplus.met"
        case IMPLEMENT_DYNAMIC : 
#line 2128 "cplus.met"
            tokenAhead = 0 ;
#line 2128 "cplus.met"
            CommTerm();
#line 2128 "cplus.met"
#line 2128 "cplus.met"
            {
#line 2128 "cplus.met"
                PPTREE _ptRes0=0;
#line 2128 "cplus.met"
                _ptRes0= MakeTree(IDENT, 1);
#line 2128 "cplus.met"
                ReplaceTree(_ptRes0, 1, MakeString ("IMPLEMENT_DYNAMIC"));
#line 2128 "cplus.met"
                retTree=_ptRes0;
#line 2128 "cplus.met"
            }
#line 2128 "cplus.met"
            break;
#line 2128 "cplus.met"
#line 2129 "cplus.met"
        case IMPLEMENT_DYNCREATE : 
#line 2129 "cplus.met"
            tokenAhead = 0 ;
#line 2129 "cplus.met"
            CommTerm();
#line 2129 "cplus.met"
#line 2129 "cplus.met"
            {
#line 2129 "cplus.met"
                PPTREE _ptRes0=0;
#line 2129 "cplus.met"
                _ptRes0= MakeTree(IDENT, 1);
#line 2129 "cplus.met"
                ReplaceTree(_ptRes0, 1, MakeString ("IMPLEMENT_DYNCREATE"));
#line 2129 "cplus.met"
                retTree=_ptRes0;
#line 2129 "cplus.met"
            }
#line 2129 "cplus.met"
            break;
#line 2129 "cplus.met"
#line 2130 "cplus.met"
        case IMPLEMENT_SERIAL : 
#line 2130 "cplus.met"
            tokenAhead = 0 ;
#line 2130 "cplus.met"
            CommTerm();
#line 2130 "cplus.met"
#line 2130 "cplus.met"
            {
#line 2130 "cplus.met"
                PPTREE _ptRes0=0;
#line 2130 "cplus.met"
                _ptRes0= MakeTree(IDENT, 1);
#line 2130 "cplus.met"
                ReplaceTree(_ptRes0, 1, MakeString ("IMPLEMENT_SERIAL"));
#line 2130 "cplus.met"
                retTree=_ptRes0;
#line 2130 "cplus.met"
            }
#line 2130 "cplus.met"
            break;
#line 2130 "cplus.met"
#line 2131 "cplus.met"
        case BEGIN_MESSAGE_MAP : 
#line 2131 "cplus.met"
            tokenAhead = 0 ;
#line 2131 "cplus.met"
            CommTerm();
#line 2131 "cplus.met"
#line 2131 "cplus.met"
            {
#line 2131 "cplus.met"
                PPTREE _ptRes0=0;
#line 2131 "cplus.met"
                _ptRes0= MakeTree(IDENT, 1);
#line 2131 "cplus.met"
                ReplaceTree(_ptRes0, 1, MakeString ("BEGIN_MESSAGE_MAP"));
#line 2131 "cplus.met"
                retTree=_ptRes0;
#line 2131 "cplus.met"
            }
#line 2131 "cplus.met"
            break;
#line 2131 "cplus.met"
#line 2132 "cplus.met"
        case END_MESSAGE_MAP : 
#line 2132 "cplus.met"
            tokenAhead = 0 ;
#line 2132 "cplus.met"
            CommTerm();
#line 2132 "cplus.met"
#line 2132 "cplus.met"
            {
#line 2132 "cplus.met"
                PPTREE _ptRes0=0;
#line 2132 "cplus.met"
                _ptRes0= MakeTree(IDENT, 1);
#line 2132 "cplus.met"
                ReplaceTree(_ptRes0, 1, MakeString ("END_MESSAGE_MAP"));
#line 2132 "cplus.met"
                retTree=_ptRes0;
#line 2132 "cplus.met"
            }
#line 2132 "cplus.met"
            break;
#line 2132 "cplus.met"
#line 2133 "cplus.met"
        case CATCH_UPPER : 
#line 2133 "cplus.met"
            tokenAhead = 0 ;
#line 2133 "cplus.met"
            CommTerm();
#line 2133 "cplus.met"
#line 2133 "cplus.met"
            {
#line 2133 "cplus.met"
                PPTREE _ptRes0=0;
#line 2133 "cplus.met"
                _ptRes0= MakeTree(IDENT, 1);
#line 2133 "cplus.met"
                ReplaceTree(_ptRes0, 1, MakeString ("CATCH"));
#line 2133 "cplus.met"
                retTree=_ptRes0;
#line 2133 "cplus.met"
            }
#line 2133 "cplus.met"
            break;
#line 2133 "cplus.met"
#line 2134 "cplus.met"
        case CATCH_ALL : 
#line 2134 "cplus.met"
            tokenAhead = 0 ;
#line 2134 "cplus.met"
            CommTerm();
#line 2134 "cplus.met"
#line 2134 "cplus.met"
            {
#line 2134 "cplus.met"
                PPTREE _ptRes0=0;
#line 2134 "cplus.met"
                _ptRes0= MakeTree(IDENT, 1);
#line 2134 "cplus.met"
                ReplaceTree(_ptRes0, 1, MakeString ("CATCH_ALL"));
#line 2134 "cplus.met"
                retTree=_ptRes0;
#line 2134 "cplus.met"
            }
#line 2134 "cplus.met"
            break;
#line 2134 "cplus.met"
#line 2135 "cplus.met"
        case AND_CATCH : 
#line 2135 "cplus.met"
            tokenAhead = 0 ;
#line 2135 "cplus.met"
            CommTerm();
#line 2135 "cplus.met"
#line 2135 "cplus.met"
            {
#line 2135 "cplus.met"
                PPTREE _ptRes0=0;
#line 2135 "cplus.met"
                _ptRes0= MakeTree(IDENT, 1);
#line 2135 "cplus.met"
                ReplaceTree(_ptRes0, 1, MakeString ("AND_CATCH"));
#line 2135 "cplus.met"
                retTree=_ptRes0;
#line 2135 "cplus.met"
            }
#line 2135 "cplus.met"
            break;
#line 2135 "cplus.met"
#line 2136 "cplus.met"
        default : 
#line 2136 "cplus.met"
#line 2136 "cplus.met"
            
#line 2136 "cplus.met"
            MulFreeTree(2,retTree,valTree);
            LEX_EXIT ("",0);
#line 2136 "cplus.met"
            goto macro_exit;
#line 2136 "cplus.met"
            break;
#line 2136 "cplus.met"
    }
#line 2136 "cplus.met"
#line 2138 "cplus.met"
    {
#line 2138 "cplus.met"
        PPTREE _ptRes0=0;
#line 2138 "cplus.met"
        _ptRes0= MakeTree(MACRO, 2);
#line 2138 "cplus.met"
        ReplaceTree(_ptRes0, 1, retTree );
#line 2138 "cplus.met"
        retTree=_ptRes0;
#line 2138 "cplus.met"
    }
#line 2138 "cplus.met"
#line 2139 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2139 "cplus.met"
    if (  !SEE_TOKEN( POUV,"(") || !(CommTerm(),1)) {
#line 2139 "cplus.met"
        MulFreeTree(2,retTree,valTree);
        TOKEN_EXIT(macro_exit,"(")
#line 2139 "cplus.met"
    } else {
#line 2139 "cplus.met"
        tokenAhead = 0 ;
#line 2139 "cplus.met"
    }
#line 2139 "cplus.met"
#line 2140 "cplus.met"
    if (NPUSH_CALL_AFF_VERIF(valTree = ,_Tak(expression), 67, cplus)){
#line 2140 "cplus.met"
#line 2141 "cplus.met"
        ReplaceTree(retTree ,2 ,valTree );
#line 2141 "cplus.met"
#line 2141 "cplus.met"
    }
#line 2141 "cplus.met"
#line 2142 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2142 "cplus.met"
    if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 2142 "cplus.met"
        MulFreeTree(2,retTree,valTree);
        TOKEN_EXIT(macro_exit,")")
#line 2142 "cplus.met"
    } else {
#line 2142 "cplus.met"
        tokenAhead = 0 ;
#line 2142 "cplus.met"
    }
#line 2142 "cplus.met"
#line 2143 "cplus.met"
    if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(PVIR,";") && (tokenAhead = 0,CommTerm(),1)){
#line 2143 "cplus.met"
#line 2143 "cplus.met"
    }
#line 2143 "cplus.met"
#line 2145 "cplus.met"
    {
#line 2145 "cplus.met"
        _retValue = retTree ;
#line 2145 "cplus.met"
        goto macro_ret;
#line 2145 "cplus.met"
        
#line 2145 "cplus.met"
    }
#line 2145 "cplus.met"
#line 2145 "cplus.met"
#line 2145 "cplus.met"

#line 2146 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2146 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 2146 "cplus.met"
return((PPTREE) 0);
#line 2146 "cplus.met"

#line 2146 "cplus.met"
macro_exit :
#line 2146 "cplus.met"

#line 2146 "cplus.met"
    _Debug = TRACE_RULE("macro",TRACE_EXIT,(PPTREE)0);
#line 2146 "cplus.met"
    _funcLevel--;
#line 2146 "cplus.met"
    return((PPTREE) -1) ;
#line 2146 "cplus.met"

#line 2146 "cplus.met"
macro_ret :
#line 2146 "cplus.met"
    
#line 2146 "cplus.met"
    _Debug = TRACE_RULE("macro",TRACE_RETURN,_retValue);
#line 2146 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2146 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 2146 "cplus.met"
    return _retValue ;
#line 2146 "cplus.met"
}
#line 2146 "cplus.met"

#line 2146 "cplus.met"
#line 2148 "cplus.met"
PPTREE cplus::macro_extended ( int error_free)
#line 2148 "cplus.met"
{
#line 2148 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 2148 "cplus.met"
    int _value,_nbPre = 0 ;
#line 2148 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 2148 "cplus.met"
    int _Debug = TRACE_RULE("macro_extended",TRACE_ENTER,(PPTREE)0);
#line 2148 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 2148 "cplus.met"
#line 2148 "cplus.met"
    PPTREE retTree = (PPTREE) 0,valTree = (PPTREE) 0;
#line 2148 "cplus.met"
#line 2150 "cplus.met"
#line 2151 "cplus.met"
    if(((tokenAhead == 13|| (specific(),TRACE_LEX(1)))&&TERM_OR_META(DECLARE_SERIAL,"DECLARE_SERIAL") && (tokenAhead = 0,CommTerm(),1))){
#line 2151 "cplus.met"
#line 2151 "cplus.met"
        {
#line 2151 "cplus.met"
            PPTREE _ptRes0=0;
#line 2151 "cplus.met"
            _ptRes0= MakeTree(IDENT, 1);
#line 2151 "cplus.met"
            ReplaceTree(_ptRes0, 1, MakeString ("DECLARE_SERIAL"));
#line 2151 "cplus.met"
            retTree=_ptRes0;
#line 2151 "cplus.met"
        }
#line 2151 "cplus.met"
    } else 
#line 2151 "cplus.met"
#line 2152 "cplus.met"
    if(((tokenAhead == 13|| (specific(),TRACE_LEX(1)))&&TERM_OR_META(IMPLEMENT_DYNAMIC,"IMPLEMENT_DYNAMIC") && (tokenAhead = 0,CommTerm(),1))){
#line 2152 "cplus.met"
#line 2152 "cplus.met"
        {
#line 2152 "cplus.met"
            PPTREE _ptRes0=0;
#line 2152 "cplus.met"
            _ptRes0= MakeTree(IDENT, 1);
#line 2152 "cplus.met"
            ReplaceTree(_ptRes0, 1, MakeString ("IMPLEMENT_DYNAMIC"));
#line 2152 "cplus.met"
            retTree=_ptRes0;
#line 2152 "cplus.met"
        }
#line 2152 "cplus.met"
    } else 
#line 2152 "cplus.met"
#line 2153 "cplus.met"
    if(((tokenAhead == 13|| (specific(),TRACE_LEX(1)))&&TERM_OR_META(IMPLEMENT_DYNCREATE,"IMPLEMENT_DYNCREATE") && (tokenAhead = 0,CommTerm(),1))){
#line 2153 "cplus.met"
#line 2153 "cplus.met"
        {
#line 2153 "cplus.met"
            PPTREE _ptRes0=0;
#line 2153 "cplus.met"
            _ptRes0= MakeTree(IDENT, 1);
#line 2153 "cplus.met"
            ReplaceTree(_ptRes0, 1, MakeString ("IMPLEMENT_DYNCREATE"));
#line 2153 "cplus.met"
            retTree=_ptRes0;
#line 2153 "cplus.met"
        }
#line 2153 "cplus.met"
    } else 
#line 2153 "cplus.met"
#line 2154 "cplus.met"
    if(((tokenAhead == 13|| (specific(),TRACE_LEX(1)))&&TERM_OR_META(IMPLEMENT_SERIAL,"IMPLEMENT_SERIAL") && (tokenAhead = 0,CommTerm(),1))){
#line 2154 "cplus.met"
#line 2154 "cplus.met"
        {
#line 2154 "cplus.met"
            PPTREE _ptRes0=0;
#line 2154 "cplus.met"
            _ptRes0= MakeTree(IDENT, 1);
#line 2154 "cplus.met"
            ReplaceTree(_ptRes0, 1, MakeString ("IMPLEMENT_SERIAL"));
#line 2154 "cplus.met"
            retTree=_ptRes0;
#line 2154 "cplus.met"
        }
#line 2154 "cplus.met"
    } else 
#line 2154 "cplus.met"
#line 2155 "cplus.met"
    if(((tokenAhead == 13|| (specific(),TRACE_LEX(1)))&&TERM_OR_META(DECLARE_DYNAMIC,"DECLARE_DYNAMIC") && (tokenAhead = 0,CommTerm(),1))){
#line 2155 "cplus.met"
#line 2155 "cplus.met"
        {
#line 2155 "cplus.met"
            PPTREE _ptRes0=0;
#line 2155 "cplus.met"
            _ptRes0= MakeTree(IDENT, 1);
#line 2155 "cplus.met"
            ReplaceTree(_ptRes0, 1, MakeString ("DECLARE_DYNAMIC"));
#line 2155 "cplus.met"
            retTree=_ptRes0;
#line 2155 "cplus.met"
        }
#line 2155 "cplus.met"
    } else 
#line 2155 "cplus.met"
#line 2156 "cplus.met"
    if(((tokenAhead == 13|| (specific(),TRACE_LEX(1)))&&TERM_OR_META(BEGIN_MESSAGE_MAP,"BEGIN_MESSAGE_MAP") && (tokenAhead = 0,CommTerm(),1))){
#line 2156 "cplus.met"
#line 2156 "cplus.met"
        {
#line 2156 "cplus.met"
            PPTREE _ptRes0=0;
#line 2156 "cplus.met"
            _ptRes0= MakeTree(IDENT, 1);
#line 2156 "cplus.met"
            ReplaceTree(_ptRes0, 1, MakeString ("BEGIN_MESSAGE_MAP"));
#line 2156 "cplus.met"
            retTree=_ptRes0;
#line 2156 "cplus.met"
        }
#line 2156 "cplus.met"
    } else 
#line 2156 "cplus.met"
#line 2157 "cplus.met"
    if(((tokenAhead == 13|| (specific(),TRACE_LEX(1)))&&TERM_OR_META(CATCH_UPPER,"CATCH_UPPER") && (tokenAhead = 0,CommTerm(),1))){
#line 2157 "cplus.met"
#line 2157 "cplus.met"
        {
#line 2157 "cplus.met"
            PPTREE _ptRes0=0;
#line 2157 "cplus.met"
            _ptRes0= MakeTree(IDENT, 1);
#line 2157 "cplus.met"
            ReplaceTree(_ptRes0, 1, MakeString ("CATCH"));
#line 2157 "cplus.met"
            retTree=_ptRes0;
#line 2157 "cplus.met"
        }
#line 2157 "cplus.met"
    } else 
#line 2157 "cplus.met"
#line 2158 "cplus.met"
    if(((tokenAhead == 13|| (specific(),TRACE_LEX(1)))&&TERM_OR_META(CATCH_ALL,"CATCH_ALL") && (tokenAhead = 0,CommTerm(),1))){
#line 2158 "cplus.met"
#line 2158 "cplus.met"
        {
#line 2158 "cplus.met"
            PPTREE _ptRes0=0;
#line 2158 "cplus.met"
            _ptRes0= MakeTree(IDENT, 1);
#line 2158 "cplus.met"
            ReplaceTree(_ptRes0, 1, MakeString ("CATCH_ALL"));
#line 2158 "cplus.met"
            retTree=_ptRes0;
#line 2158 "cplus.met"
        }
#line 2158 "cplus.met"
    } else 
#line 2158 "cplus.met"
#line 2159 "cplus.met"
    if(((tokenAhead == 13|| (specific(),TRACE_LEX(1)))&&TERM_OR_META(AND_CATCH,"AND_CATCH") && (tokenAhead = 0,CommTerm(),1))){
#line 2159 "cplus.met"
#line 2159 "cplus.met"
        {
#line 2159 "cplus.met"
            PPTREE _ptRes0=0;
#line 2159 "cplus.met"
            _ptRes0= MakeTree(IDENT, 1);
#line 2159 "cplus.met"
            ReplaceTree(_ptRes0, 1, MakeString ("AND_CATCH"));
#line 2159 "cplus.met"
            retTree=_ptRes0;
#line 2159 "cplus.met"
        }
#line 2159 "cplus.met"
    } else 
#line 2159 "cplus.met"
#line 2160 "cplus.met"
    if(((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( IDENT,"IDENT"))){
#line 2160 "cplus.met"
#line 2160 "cplus.met"
        {
#line 2160 "cplus.met"
            PPTREE _ptTree0=0,_ptRes0=0;
#line 2160 "cplus.met"
            _ptRes0= MakeTree(IDENT, 1);
#line 2160 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2160 "cplus.met"
            if ( ! TERM_OR_META(IDENT,"IDENT") || !(BUILD_TERM_META(_ptTree0))) {
#line 2160 "cplus.met"
                MulFreeTree(4,_ptRes0,_ptTree0,retTree,valTree);
                TOKEN_EXIT(macro_extended_exit,"IDENT")
#line 2160 "cplus.met"
            } else {
#line 2160 "cplus.met"
                tokenAhead = 0 ;
#line 2160 "cplus.met"
            }
#line 2160 "cplus.met"
            ReplaceTree(_ptRes0, 1, _ptTree0);
#line 2160 "cplus.met"
            retTree=_ptRes0;
#line 2160 "cplus.met"
        }
#line 2160 "cplus.met"
    } else 
#line 2160 "cplus.met"
#line 2161 "cplus.met"
    if (1) {
#line 2161 "cplus.met"
#line 2161 "cplus.met"
        
#line 2161 "cplus.met"
        MulFreeTree(2,retTree,valTree);
        LEX_EXIT ("",0);
#line 2161 "cplus.met"
        goto macro_extended_exit;
#line 2161 "cplus.met"
    } else 
#line 2161 "cplus.met"
     ;
#line 2161 "cplus.met"
#line 2163 "cplus.met"
    {
#line 2163 "cplus.met"
        PPTREE _ptRes0=0;
#line 2163 "cplus.met"
        _ptRes0= MakeTree(MACRO, 2);
#line 2163 "cplus.met"
        ReplaceTree(_ptRes0, 1, retTree );
#line 2163 "cplus.met"
        retTree=_ptRes0;
#line 2163 "cplus.met"
    }
#line 2163 "cplus.met"
#line 2164 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2164 "cplus.met"
    if (  !SEE_TOKEN( POUV,"(") || !(CommTerm(),1)) {
#line 2164 "cplus.met"
        MulFreeTree(2,retTree,valTree);
        TOKEN_EXIT(macro_extended_exit,"(")
#line 2164 "cplus.met"
    } else {
#line 2164 "cplus.met"
        tokenAhead = 0 ;
#line 2164 "cplus.met"
    }
#line 2164 "cplus.met"
#line 2165 "cplus.met"
    if (NPUSH_CALL_AFF_VERIF(valTree = ,_Tak(expression), 67, cplus)){
#line 2165 "cplus.met"
#line 2166 "cplus.met"
        ReplaceTree(retTree ,2 ,valTree );
#line 2166 "cplus.met"
#line 2166 "cplus.met"
    }
#line 2166 "cplus.met"
#line 2167 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2167 "cplus.met"
    if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 2167 "cplus.met"
        MulFreeTree(2,retTree,valTree);
        TOKEN_EXIT(macro_extended_exit,")")
#line 2167 "cplus.met"
    } else {
#line 2167 "cplus.met"
        tokenAhead = 0 ;
#line 2167 "cplus.met"
    }
#line 2167 "cplus.met"
#line 2168 "cplus.met"
    if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(PVIR,";") && (tokenAhead = 0,CommTerm(),1)){
#line 2168 "cplus.met"
#line 2168 "cplus.met"
    }
#line 2168 "cplus.met"
#line 2170 "cplus.met"
    {
#line 2170 "cplus.met"
        _retValue = retTree ;
#line 2170 "cplus.met"
        goto macro_extended_ret;
#line 2170 "cplus.met"
        
#line 2170 "cplus.met"
    }
#line 2170 "cplus.met"
#line 2170 "cplus.met"
#line 2170 "cplus.met"

#line 2171 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2171 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 2171 "cplus.met"
return((PPTREE) 0);
#line 2171 "cplus.met"

#line 2171 "cplus.met"
macro_extended_exit :
#line 2171 "cplus.met"

#line 2171 "cplus.met"
    _Debug = TRACE_RULE("macro_extended",TRACE_EXIT,(PPTREE)0);
#line 2171 "cplus.met"
    _funcLevel--;
#line 2171 "cplus.met"
    return((PPTREE) -1) ;
#line 2171 "cplus.met"

#line 2171 "cplus.met"
macro_extended_ret :
#line 2171 "cplus.met"
    
#line 2171 "cplus.met"
    _Debug = TRACE_RULE("macro_extended",TRACE_RETURN,_retValue);
#line 2171 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2171 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 2171 "cplus.met"
    return _retValue ;
#line 2171 "cplus.met"
}
#line 2171 "cplus.met"

#line 2171 "cplus.met"
#line 916 "cplus.met"
PPTREE cplus::main_entry ( int error_free)
#line 916 "cplus.met"
{
#line 916 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 916 "cplus.met"
    int _value,_nbPre = 0 ;
#line 916 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 916 "cplus.met"
    int _Debug = TRACE_RULE("main_entry",TRACE_ENTER,(PPTREE)0);
#line 916 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 916 "cplus.met"
#line 917 "cplus.met"
    {
#line 917 "cplus.met"
        PPTREE _ptTree0=0;
#line 917 "cplus.met"
        if ( (_ptTree0=NQUICK_CALL(_Tak(program)(error_free), 122, cplus))== (PPTREE) -1 ) {
#line 917 "cplus.met"
            MulFreeTree(1,_ptTree0);
            PROG_EXIT(main_entry_exit,"main_entry")
#line 917 "cplus.met"
        }
#line 917 "cplus.met"
        _retValue =_ptTree0;
#line 917 "cplus.met"
        goto main_entry_ret;
#line 917 "cplus.met"
    }
#line 917 "cplus.met"
#line 917 "cplus.met"
#line 917 "cplus.met"

#line 918 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 918 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 918 "cplus.met"
return((PPTREE) 0);
#line 918 "cplus.met"

#line 918 "cplus.met"
main_entry_exit :
#line 918 "cplus.met"

#line 918 "cplus.met"
    _Debug = TRACE_RULE("main_entry",TRACE_EXIT,(PPTREE)0);
#line 918 "cplus.met"
    _funcLevel--;
#line 918 "cplus.met"
    return((PPTREE) -1) ;
#line 918 "cplus.met"

#line 918 "cplus.met"
main_entry_ret :
#line 918 "cplus.met"
    
#line 918 "cplus.met"
    _Debug = TRACE_RULE("main_entry",TRACE_RETURN,_retValue);
#line 918 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 918 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 918 "cplus.met"
    return _retValue ;
#line 918 "cplus.met"
}
#line 918 "cplus.met"

#line 918 "cplus.met"
#line 2448 "cplus.met"
PPTREE cplus::member_declarator ( int error_free)
#line 2448 "cplus.met"
{
#line 2448 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 2448 "cplus.met"
    int _value,_nbPre = 0 ;
#line 2448 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 2448 "cplus.met"
    int _Debug = TRACE_RULE("member_declarator",TRACE_ENTER,(PPTREE)0);
#line 2448 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 2448 "cplus.met"
#line 2448 "cplus.met"
    PPTREE retTree = (PPTREE) 0;
#line 2448 "cplus.met"
#line 2450 "cplus.met"
    {
#line 2450 "cplus.met"
        PPTREE _ptTree0=0,_ptRes0=0;
#line 2450 "cplus.met"
        _ptRes0= MakeTree(MEMBER_DECLARATOR, 2);
#line 2450 "cplus.met"
        if ( (_ptTree0=NQUICK_CALL(_Tak(complete_class_name)(error_free), 32, cplus))== (PPTREE) -1 ) {
#line 2450 "cplus.met"
            MulFreeTree(3,_ptRes0,_ptTree0,retTree);
            PROG_EXIT(member_declarator_exit,"member_declarator")
#line 2450 "cplus.met"
        }
#line 2450 "cplus.met"
        ReplaceTree(_ptRes0, 1, _ptTree0);
#line 2450 "cplus.met"
        retTree=_ptRes0;
#line 2450 "cplus.met"
    }
#line 2450 "cplus.met"
#line 2451 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2451 "cplus.met"
    if (  !SEE_TOKEN( DPOIDPOI,"::") || !(CommTerm(),1)) {
#line 2451 "cplus.met"
        MulFreeTree(1,retTree);
        TOKEN_EXIT(member_declarator_exit,"::")
#line 2451 "cplus.met"
    } else {
#line 2451 "cplus.met"
        tokenAhead = 0 ;
#line 2451 "cplus.met"
    }
#line 2451 "cplus.met"
#line 2452 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2452 "cplus.met"
    if (  !SEE_TOKEN( ETOI,"*") || !(CommTerm(),1)) {
#line 2452 "cplus.met"
        MulFreeTree(1,retTree);
        TOKEN_EXIT(member_declarator_exit,"*")
#line 2452 "cplus.met"
    } else {
#line 2452 "cplus.met"
        tokenAhead = 0 ;
#line 2452 "cplus.met"
    }
#line 2452 "cplus.met"
#line 2453 "cplus.met"
    {
#line 2453 "cplus.met"
        _retValue = retTree ;
#line 2453 "cplus.met"
        goto member_declarator_ret;
#line 2453 "cplus.met"
        
#line 2453 "cplus.met"
    }
#line 2453 "cplus.met"
#line 2453 "cplus.met"
#line 2453 "cplus.met"

#line 2454 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2454 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 2454 "cplus.met"
return((PPTREE) 0);
#line 2454 "cplus.met"

#line 2454 "cplus.met"
member_declarator_exit :
#line 2454 "cplus.met"

#line 2454 "cplus.met"
    _Debug = TRACE_RULE("member_declarator",TRACE_EXIT,(PPTREE)0);
#line 2454 "cplus.met"
    _funcLevel--;
#line 2454 "cplus.met"
    return((PPTREE) -1) ;
#line 2454 "cplus.met"

#line 2454 "cplus.met"
member_declarator_ret :
#line 2454 "cplus.met"
    
#line 2454 "cplus.met"
    _Debug = TRACE_RULE("member_declarator",TRACE_RETURN,_retValue);
#line 2454 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2454 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 2454 "cplus.met"
    return _retValue ;
#line 2454 "cplus.met"
}
#line 2454 "cplus.met"

#line 2454 "cplus.met"
#line 2173 "cplus.met"
PPTREE cplus::message_map ( int error_free)
#line 2173 "cplus.met"
{
#line 2173 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 2173 "cplus.met"
    int _value,_nbPre = 0 ;
#line 2173 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 2173 "cplus.met"
    int _Debug = TRACE_RULE("message_map",TRACE_ENTER,(PPTREE)0);
#line 2173 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 2173 "cplus.met"
#line 2173 "cplus.met"
    PPTREE _addlist1 = (PPTREE) 0;
#line 2173 "cplus.met"
#line 2173 "cplus.met"
    PPTREE retTree = (PPTREE) 0,list = (PPTREE) 0;
#line 2173 "cplus.met"
#line 2175 "cplus.met"
    (tokenAhead == 13|| (specific(),TRACE_LEX(1)));
#line 2175 "cplus.met"
    switch( lexEl.Value) {
#line 2175 "cplus.met"
#line 2176 "cplus.met"
        case META : 
#line 2176 "cplus.met"
        case BEGIN_MESSAGE_MAP : 
#line 2176 "cplus.met"
#line 2176 "cplus.met"
            break;
#line 2176 "cplus.met"
        default :
#line 2176 "cplus.met"
            MulFreeTree(3,_addlist1,list,retTree);
            CASE_EXIT(message_map_exit,"BEGIN_MESSAGE_MAP")
#line 2176 "cplus.met"
            break;
#line 2176 "cplus.met"
    }
#line 2176 "cplus.met"
#line 2178 "cplus.met"
    {
#line 2178 "cplus.met"
        PPTREE _ptRes0=0;
#line 2178 "cplus.met"
        _ptRes0= MakeTree(MESSAGE_MAP, 1);
#line 2178 "cplus.met"
        retTree=_ptRes0;
#line 2178 "cplus.met"
    }
#line 2178 "cplus.met"
#line 2178 "cplus.met"
    _addlist1 = list ;
#line 2178 "cplus.met"
#line 2179 "cplus.met"
    while (! ((tokenAhead == 13|| (specific(),TRACE_LEX(1)))&&SEE_TOKEN( END_MESSAGE_MAP,"END_MESSAGE_MAP"))) { 
#line 2179 "cplus.met"
#line 2180 "cplus.met"
#line 2180 "cplus.met"
        {
#line 2180 "cplus.met"
            PPTREE _ptTree0=0;
#line 2180 "cplus.met"
            if ( (_ptTree0=NQUICK_CALL(_Tak(macro_extended)(error_free), 101, cplus))== (PPTREE) -1 ) {
#line 2180 "cplus.met"
                MulFreeTree(4,_ptTree0,_addlist1,list,retTree);
                PROG_EXIT(message_map_exit,"message_map")
#line 2180 "cplus.met"
            }
#line 2180 "cplus.met"
            _addlist1 =AddList(_addlist1 , _ptTree0);
#line 2180 "cplus.met"
        }
#line 2180 "cplus.met"
#line 2180 "cplus.met"
        if (list){
#line 2180 "cplus.met"
#line 2180 "cplus.met"
            _addlist1 = SonTree (_addlist1 ,2 );
#line 2180 "cplus.met"
        } else {
#line 2180 "cplus.met"
#line 2180 "cplus.met"
            list = _addlist1 ;
#line 2180 "cplus.met"
        }
#line 2180 "cplus.met"
    } 
#line 2180 "cplus.met"
#line 2181 "cplus.met"
    if ( (NQUICK_CALL(_Tak(macro)(error_free), 100, cplus))== (PPTREE) -1 ) {
#line 2181 "cplus.met"
        MulFreeTree(3,_addlist1,list,retTree);
        PROG_EXIT(message_map_exit,"message_map")
#line 2181 "cplus.met"
    }
#line 2181 "cplus.met"
#line 2182 "cplus.met"
    {
#line 2182 "cplus.met"
        PPTREE _ptTree0=0;
#line 2182 "cplus.met"
        _ptTree0=ReplaceTree(retTree ,1 ,list );
#line 2182 "cplus.met"
        _retValue =_ptTree0;
#line 2182 "cplus.met"
        goto message_map_ret;
#line 2182 "cplus.met"
    }
#line 2182 "cplus.met"
#line 2182 "cplus.met"
#line 2182 "cplus.met"

#line 2183 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2183 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 2183 "cplus.met"
return((PPTREE) 0);
#line 2183 "cplus.met"

#line 2183 "cplus.met"
message_map_exit :
#line 2183 "cplus.met"

#line 2183 "cplus.met"
    _Debug = TRACE_RULE("message_map",TRACE_EXIT,(PPTREE)0);
#line 2183 "cplus.met"
    _funcLevel--;
#line 2183 "cplus.met"
    return((PPTREE) -1) ;
#line 2183 "cplus.met"

#line 2183 "cplus.met"
message_map_ret :
#line 2183 "cplus.met"
    
#line 2183 "cplus.met"
    _Debug = TRACE_RULE("message_map",TRACE_RETURN,_retValue);
#line 2183 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2183 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 2183 "cplus.met"
    return _retValue ;
#line 2183 "cplus.met"
}
#line 2183 "cplus.met"

#line 2183 "cplus.met"
#line 3035 "cplus.met"
PPTREE cplus::multiplicative_expression ( int error_free)
#line 3035 "cplus.met"
{
#line 3035 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3035 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3035 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3035 "cplus.met"
    int _Debug = TRACE_RULE("multiplicative_expression",TRACE_ENTER,(PPTREE)0);
#line 3035 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3035 "cplus.met"
#line 3035 "cplus.met"
    PPTREE expTree = (PPTREE) 0;
#line 3035 "cplus.met"
#line 3037 "cplus.met"
    if ( (expTree=NQUICK_CALL(_Tak(pm_expression)(error_free), 117, cplus))== (PPTREE) -1 ) {
#line 3037 "cplus.met"
        MulFreeTree(1,expTree);
        PROG_EXIT(multiplicative_expression_exit,"multiplicative_expression")
#line 3037 "cplus.met"
    }
#line 3037 "cplus.met"
#line 3038 "cplus.met"
    while ((((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( ETOI,"*")) || 
#line 3038 "cplus.met"
           ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( SLAS,"SLAS"))) || 
#line 3038 "cplus.met"
          ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( POURC,"%"))) { 
#line 3038 "cplus.met"
#line 3039 "cplus.met"
        (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3039 "cplus.met"
        switch( lexEl.Value) {
#line 3039 "cplus.met"
#line 3040 "cplus.met"
            case ETOI : 
#line 3040 "cplus.met"
                tokenAhead = 0 ;
#line 3040 "cplus.met"
                CommTerm();
#line 3040 "cplus.met"
#line 3040 "cplus.met"
                {
#line 3040 "cplus.met"
                    PPTREE _ptTree0=0,_ptRes0=0;
#line 3040 "cplus.met"
                    _ptRes0= MakeTree(MUL, 2);
#line 3040 "cplus.met"
                    ReplaceTree(_ptRes0, 1, expTree );
#line 3040 "cplus.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(pm_expression)(error_free), 117, cplus))== (PPTREE) -1 ) {
#line 3040 "cplus.met"
                        MulFreeTree(3,_ptRes0,_ptTree0,expTree);
                        PROG_EXIT(multiplicative_expression_exit,"multiplicative_expression")
#line 3040 "cplus.met"
                    }
#line 3040 "cplus.met"
                    ReplaceTree(_ptRes0, 2, _ptTree0);
#line 3040 "cplus.met"
                    expTree=_ptRes0;
#line 3040 "cplus.met"
                }
#line 3040 "cplus.met"
                break;
#line 3040 "cplus.met"
#line 3041 "cplus.met"
            case META : 
#line 3041 "cplus.met"
            case SLAS : 
#line 3041 "cplus.met"
                tokenAhead = 0 ;
#line 3041 "cplus.met"
                CommTerm();
#line 3041 "cplus.met"
#line 3041 "cplus.met"
                {
#line 3041 "cplus.met"
                    PPTREE _ptTree0=0,_ptRes0=0;
#line 3041 "cplus.met"
                    _ptRes0= MakeTree(DIV, 2);
#line 3041 "cplus.met"
                    ReplaceTree(_ptRes0, 1, expTree );
#line 3041 "cplus.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(pm_expression)(error_free), 117, cplus))== (PPTREE) -1 ) {
#line 3041 "cplus.met"
                        MulFreeTree(3,_ptRes0,_ptTree0,expTree);
                        PROG_EXIT(multiplicative_expression_exit,"multiplicative_expression")
#line 3041 "cplus.met"
                    }
#line 3041 "cplus.met"
                    ReplaceTree(_ptRes0, 2, _ptTree0);
#line 3041 "cplus.met"
                    expTree=_ptRes0;
#line 3041 "cplus.met"
                }
#line 3041 "cplus.met"
                break;
#line 3041 "cplus.met"
#line 3042 "cplus.met"
            case POURC : 
#line 3042 "cplus.met"
                tokenAhead = 0 ;
#line 3042 "cplus.met"
                CommTerm();
#line 3042 "cplus.met"
#line 3042 "cplus.met"
                {
#line 3042 "cplus.met"
                    PPTREE _ptTree0=0,_ptRes0=0;
#line 3042 "cplus.met"
                    _ptRes0= MakeTree(REM, 2);
#line 3042 "cplus.met"
                    ReplaceTree(_ptRes0, 1, expTree );
#line 3042 "cplus.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(pm_expression)(error_free), 117, cplus))== (PPTREE) -1 ) {
#line 3042 "cplus.met"
                        MulFreeTree(3,_ptRes0,_ptTree0,expTree);
                        PROG_EXIT(multiplicative_expression_exit,"multiplicative_expression")
#line 3042 "cplus.met"
                    }
#line 3042 "cplus.met"
                    ReplaceTree(_ptRes0, 2, _ptTree0);
#line 3042 "cplus.met"
                    expTree=_ptRes0;
#line 3042 "cplus.met"
                }
#line 3042 "cplus.met"
                break;
#line 3042 "cplus.met"
            default :
#line 3042 "cplus.met"
                MulFreeTree(1,expTree);
                CASE_EXIT(multiplicative_expression_exit,"either * or SLAS or %")
#line 3042 "cplus.met"
                break;
#line 3042 "cplus.met"
        }
#line 3042 "cplus.met"
    } 
#line 3042 "cplus.met"
#line 3044 "cplus.met"
    {
#line 3044 "cplus.met"
        _retValue = expTree ;
#line 3044 "cplus.met"
        goto multiplicative_expression_ret;
#line 3044 "cplus.met"
        
#line 3044 "cplus.met"
    }
#line 3044 "cplus.met"
#line 3044 "cplus.met"
#line 3044 "cplus.met"

#line 3045 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3045 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 3045 "cplus.met"
return((PPTREE) 0);
#line 3045 "cplus.met"

#line 3045 "cplus.met"
multiplicative_expression_exit :
#line 3045 "cplus.met"

#line 3045 "cplus.met"
    _Debug = TRACE_RULE("multiplicative_expression",TRACE_EXIT,(PPTREE)0);
#line 3045 "cplus.met"
    _funcLevel--;
#line 3045 "cplus.met"
    return((PPTREE) -1) ;
#line 3045 "cplus.met"

#line 3045 "cplus.met"
multiplicative_expression_ret :
#line 3045 "cplus.met"
    
#line 3045 "cplus.met"
    _Debug = TRACE_RULE("multiplicative_expression",TRACE_RETURN,_retValue);
#line 3045 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3045 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 3045 "cplus.met"
    return _retValue ;
#line 3045 "cplus.met"
}
#line 3045 "cplus.met"

#line 3045 "cplus.met"
#line 3981 "cplus.met"
PPTREE cplus::name_space ( int error_free)
#line 3981 "cplus.met"
{
#line 3981 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3981 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3981 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3981 "cplus.met"
    int _Debug = TRACE_RULE("name_space",TRACE_ENTER,(PPTREE)0);
#line 3981 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3981 "cplus.met"
#line 3981 "cplus.met"
    PPTREE _addlist1 = (PPTREE) 0;
#line 3981 "cplus.met"
#line 3981 "cplus.met"
    PPTREE list = (PPTREE) 0,retTree = (PPTREE) 0,ident = (PPTREE) 0,attrib = (PPTREE) 0;
#line 3981 "cplus.met"
#line 3983 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3983 "cplus.met"
    switch( lexEl.Value) {
#line 3983 "cplus.met"
#line 3984 "cplus.met"
        case NAMESPACE : 
#line 3984 "cplus.met"
            tokenAhead = 0 ;
#line 3984 "cplus.met"
            CommTerm();
#line 3984 "cplus.met"
#line 3985 "cplus.met"
#line 3987 "cplus.met"
            if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&TERM_OR_META(IDENT,"IDENT") && !(tokenAhead = 0) && ( BUILD_TERM_META(ident))) {
#line 3987 "cplus.met"
#line 3989 "cplus.met"
                {
#line 3989 "cplus.met"
                    PPTREE _ptRes0=0;
#line 3989 "cplus.met"
                    _ptRes0= MakeTree(IDENT, 1);
#line 3989 "cplus.met"
                    ReplaceTree(_ptRes0, 1, ident );
#line 3989 "cplus.met"
                    ident=_ptRes0;
#line 3989 "cplus.met"
                }
#line 3989 "cplus.met"
            }
#line 3989 "cplus.met"
#line 3990 "cplus.met"
            if (NPUSH_CALL_AFF_VERIF(attrib = ,_Tak(attribute_call), 22, cplus)){
#line 3990 "cplus.met"
#line 3990 "cplus.met"
            }
#line 3990 "cplus.met"
#line 3993 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3993 "cplus.met"
            switch( lexEl.Value) {
#line 3993 "cplus.met"
#line 3997 "cplus.met"
                case AOUV : 
#line 3997 "cplus.met"
                    tokenAhead = 0 ;
#line 3997 "cplus.met"
                    CommTerm();
#line 3997 "cplus.met"
#line 3996 "cplus.met"
#line 3997 "cplus.met"
                    {
#line 3997 "cplus.met"
                        PPTREE _ptRes0=0;
#line 3997 "cplus.met"
                        _ptRes0= MakeTree(NAMESPACE, 3);
#line 3997 "cplus.met"
                        ReplaceTree(_ptRes0, 1, ident );
#line 3997 "cplus.met"
                        ReplaceTree(_ptRes0, 3, attrib );
#line 3997 "cplus.met"
                        retTree=_ptRes0;
#line 3997 "cplus.met"
                    }
#line 3997 "cplus.met"
#line 3997 "cplus.met"
                    _addlist1 = list ;
#line 3997 "cplus.met"
#line 3998 "cplus.met"
                    while (! ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(AFER,"}") && (tokenAhead = 0,CommTerm(),1))) { 
#line 3998 "cplus.met"
#line 3999 "cplus.met"
#line 4000 "cplus.met"
                        {
#line 4000 "cplus.met"
                            PPTREE _ptTree0=0;
#line 4000 "cplus.met"
                            if ( (_ptTree0=NQUICK_CALL(_Tak(ext_all)(error_free), 69, cplus))== (PPTREE) -1 ) {
#line 4000 "cplus.met"
                                MulFreeTree(6,_ptTree0,_addlist1,attrib,ident,list,retTree);
                                PROG_EXIT(name_space_exit,"name_space")
#line 4000 "cplus.met"
                            }
#line 4000 "cplus.met"
                            _addlist1 =AddList(_addlist1 , _ptTree0);
#line 4000 "cplus.met"
                        }
#line 4000 "cplus.met"
#line 4000 "cplus.met"
                        if (list){
#line 4000 "cplus.met"
#line 4000 "cplus.met"
                            _addlist1 = SonTree (_addlist1 ,2 );
#line 4000 "cplus.met"
                        } else {
#line 4000 "cplus.met"
#line 4000 "cplus.met"
                            list = _addlist1 ;
#line 4000 "cplus.met"
                        }
#line 4000 "cplus.met"
#line 4000 "cplus.met"
                    } 
#line 4000 "cplus.met"
#line 4002 "cplus.met"
                    {
#line 4002 "cplus.met"
                        PPTREE _ptTree0=0;
#line 4002 "cplus.met"
                        if ( (_ptTree0=NQUICK_CALL(_Tak(none_statement)(error_free), 112, cplus))== (PPTREE) -1 ) {
#line 4002 "cplus.met"
                            MulFreeTree(6,_ptTree0,_addlist1,attrib,ident,list,retTree);
                            PROG_EXIT(name_space_exit,"name_space")
#line 4002 "cplus.met"
                        }
#line 4002 "cplus.met"
                        list =AddList(list , _ptTree0);
#line 4002 "cplus.met"
                    }
#line 4002 "cplus.met"
#line 4003 "cplus.met"
                    {
#line 4003 "cplus.met"
                        PPTREE _ptTree0=0;
#line 4003 "cplus.met"
                        {
#line 4003 "cplus.met"
                            PPTREE _ptRes1=0;
#line 4003 "cplus.met"
                            _ptRes1= MakeTree(COMPOUND_EXT, 1);
#line 4003 "cplus.met"
                            ReplaceTree(_ptRes1, 1, list );
#line 4003 "cplus.met"
                            _ptTree0=_ptRes1;
#line 4003 "cplus.met"
                        }
#line 4003 "cplus.met"
                        ReplaceTree(retTree , 2 , _ptTree0);
#line 4003 "cplus.met"
                    }
#line 4003 "cplus.met"
#line 4003 "cplus.met"
                    break;
#line 4003 "cplus.met"
#line 4007 "cplus.met"
                case EGAL : 
#line 4007 "cplus.met"
                    tokenAhead = 0 ;
#line 4007 "cplus.met"
                    CommTerm();
#line 4007 "cplus.met"
#line 4006 "cplus.met"
#line 4007 "cplus.met"
                    if ((ident == (PPTREE) 0 )){
#line 4007 "cplus.met"
#line 4008 "cplus.met"
                        
#line 4008 "cplus.met"
                        MulFreeTree(5,_addlist1,attrib,ident,list,retTree);
                        LEX_EXIT ("",0);
#line 4008 "cplus.met"
                        goto name_space_exit;
#line 4008 "cplus.met"
#line 4008 "cplus.met"
                    }
#line 4008 "cplus.met"
#line 4009 "cplus.met"
                    {
#line 4009 "cplus.met"
                        PPTREE _ptTree0=0,_ptRes0=0;
#line 4009 "cplus.met"
                        _ptRes0= MakeTree(NAMESPACE_ALIAS, 2);
#line 4009 "cplus.met"
                        ReplaceTree(_ptRes0, 1, ident );
#line 4009 "cplus.met"
                        if ( (_ptTree0=NQUICK_CALL(_Tak(complete_class_name)(error_free), 32, cplus))== (PPTREE) -1 ) {
#line 4009 "cplus.met"
                            MulFreeTree(7,_ptRes0,_ptTree0,_addlist1,attrib,ident,list,retTree);
                            PROG_EXIT(name_space_exit,"name_space")
#line 4009 "cplus.met"
                        }
#line 4009 "cplus.met"
                        ReplaceTree(_ptRes0, 2, _ptTree0);
#line 4009 "cplus.met"
                        retTree=_ptRes0;
#line 4009 "cplus.met"
                    }
#line 4009 "cplus.met"
#line 4009 "cplus.met"
                    break;
#line 4009 "cplus.met"
                default :
#line 4009 "cplus.met"
                    MulFreeTree(5,_addlist1,attrib,ident,list,retTree);
                    CASE_EXIT(name_space_exit,"either { or =")
#line 4009 "cplus.met"
                    break;
#line 4009 "cplus.met"
            }
#line 4009 "cplus.met"
#line 4009 "cplus.met"
            break;
#line 4009 "cplus.met"
#line 4013 "cplus.met"
        case USING : 
#line 4013 "cplus.met"
            tokenAhead = 0 ;
#line 4013 "cplus.met"
            CommTerm();
#line 4013 "cplus.met"
#line 4014 "cplus.met"
#line 4015 "cplus.met"
            if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(NAMESPACE,"namespace") && (tokenAhead = 0,CommTerm(),1)){
#line 4015 "cplus.met"
#line 4016 "cplus.met"
#line 4017 "cplus.met"
                if (NPUSH_CALL_AFF_VERIF(attrib = ,_Tak(attribute_call), 22, cplus)){
#line 4017 "cplus.met"
#line 4017 "cplus.met"
                }
#line 4017 "cplus.met"
#line 4019 "cplus.met"
                {
#line 4019 "cplus.met"
                    PPTREE _ptTree0=0,_ptRes0=0;
#line 4019 "cplus.met"
                    _ptRes0= MakeTree(USING_NAMESPACE, 2);
#line 4019 "cplus.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(complete_class_name)(error_free), 32, cplus))== (PPTREE) -1 ) {
#line 4019 "cplus.met"
                        MulFreeTree(7,_ptRes0,_ptTree0,_addlist1,attrib,ident,list,retTree);
                        PROG_EXIT(name_space_exit,"name_space")
#line 4019 "cplus.met"
                    }
#line 4019 "cplus.met"
                    ReplaceTree(_ptRes0, 1, _ptTree0);
#line 4019 "cplus.met"
                    ReplaceTree(_ptRes0, 2, attrib );
#line 4019 "cplus.met"
                    retTree=_ptRes0;
#line 4019 "cplus.met"
                }
#line 4019 "cplus.met"
#line 4019 "cplus.met"
#line 4019 "cplus.met"
            } else {
#line 4019 "cplus.met"
#line 4022 "cplus.met"
#line 4023 "cplus.met"
                if ( (ident=NQUICK_CALL(_Tak(complete_class_name)(error_free), 32, cplus))== (PPTREE) -1 ) {
#line 4023 "cplus.met"
                    MulFreeTree(5,_addlist1,attrib,ident,list,retTree);
                    PROG_EXIT(name_space_exit,"name_space")
#line 4023 "cplus.met"
                }
#line 4023 "cplus.met"
#line 4024 "cplus.met"
                if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(EGAL,"=") && (tokenAhead = 0,CommTerm(),1)){
#line 4024 "cplus.met"
#line 4025 "cplus.met"
#line 4026 "cplus.met"
                    {
#line 4026 "cplus.met"
                        PPTREE _ptTree0=0,_ptRes0=0;
#line 4026 "cplus.met"
                        _ptRes0= MakeTree(USING_TYPE, 2);
#line 4026 "cplus.met"
                        ReplaceTree(_ptRes0, 1, ident );
#line 4026 "cplus.met"
                        if ( (_ptTree0=NQUICK_CALL(_Tak(type_specifier)(error_free), 158, cplus))== (PPTREE) -1 ) {
#line 4026 "cplus.met"
                            MulFreeTree(7,_ptRes0,_ptTree0,_addlist1,attrib,ident,list,retTree);
                            PROG_EXIT(name_space_exit,"name_space")
#line 4026 "cplus.met"
                        }
#line 4026 "cplus.met"
                        ReplaceTree(_ptRes0, 2, _ptTree0);
#line 4026 "cplus.met"
                        retTree=_ptRes0;
#line 4026 "cplus.met"
                    }
#line 4026 "cplus.met"
#line 4026 "cplus.met"
#line 4026 "cplus.met"
                } else {
#line 4026 "cplus.met"
#line 4029 "cplus.met"
                    {
#line 4029 "cplus.met"
                        PPTREE _ptRes0=0;
#line 4029 "cplus.met"
                        _ptRes0= MakeTree(USING, 1);
#line 4029 "cplus.met"
                        ReplaceTree(_ptRes0, 1, ident );
#line 4029 "cplus.met"
                        retTree=_ptRes0;
#line 4029 "cplus.met"
                    }
#line 4029 "cplus.met"
                }
#line 4029 "cplus.met"
#line 4029 "cplus.met"
            }
#line 4029 "cplus.met"
#line 4031 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 4031 "cplus.met"
            if (  !SEE_TOKEN( PVIR,";") || !(CommTerm(),1)) {
#line 4031 "cplus.met"
                MulFreeTree(5,_addlist1,attrib,ident,list,retTree);
                TOKEN_EXIT(name_space_exit,";")
#line 4031 "cplus.met"
            } else {
#line 4031 "cplus.met"
                tokenAhead = 0 ;
#line 4031 "cplus.met"
            }
#line 4031 "cplus.met"
#line 4031 "cplus.met"
            break;
#line 4031 "cplus.met"
        default :
#line 4031 "cplus.met"
            MulFreeTree(5,_addlist1,attrib,ident,list,retTree);
            CASE_EXIT(name_space_exit,"either namespace or using")
#line 4031 "cplus.met"
            break;
#line 4031 "cplus.met"
    }
#line 4031 "cplus.met"
#line 4034 "cplus.met"
    {
#line 4034 "cplus.met"
        _retValue = retTree ;
#line 4034 "cplus.met"
        goto name_space_ret;
#line 4034 "cplus.met"
        
#line 4034 "cplus.met"
    }
#line 4034 "cplus.met"
#line 4034 "cplus.met"
#line 4034 "cplus.met"

#line 4035 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 4035 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 4035 "cplus.met"
return((PPTREE) 0);
#line 4035 "cplus.met"

#line 4035 "cplus.met"
name_space_exit :
#line 4035 "cplus.met"

#line 4035 "cplus.met"
    _Debug = TRACE_RULE("name_space",TRACE_EXIT,(PPTREE)0);
#line 4035 "cplus.met"
    _funcLevel--;
#line 4035 "cplus.met"
    return((PPTREE) -1) ;
#line 4035 "cplus.met"

#line 4035 "cplus.met"
name_space_ret :
#line 4035 "cplus.met"
    
#line 4035 "cplus.met"
    _Debug = TRACE_RULE("name_space",TRACE_RETURN,_retValue);
#line 4035 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 4035 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 4035 "cplus.met"
    return _retValue ;
#line 4035 "cplus.met"
}
#line 4035 "cplus.met"

#line 4035 "cplus.met"
#line 3145 "cplus.met"
PPTREE cplus::new_1 ( int error_free)
#line 3145 "cplus.met"
{
#line 3145 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3145 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3145 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3145 "cplus.met"
    int _Debug = TRACE_RULE("new_1",TRACE_ENTER,(PPTREE)0);
#line 3145 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3145 "cplus.met"
#line 3145 "cplus.met"
    PPTREE retTree = (PPTREE) 0;
#line 3145 "cplus.met"
#line 3147 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3147 "cplus.met"
    if (  !SEE_TOKEN( POUV,"(") || !(CommTerm(),1)) {
#line 3147 "cplus.met"
        MulFreeTree(1,retTree);
        TOKEN_EXIT(new_1_exit,"(")
#line 3147 "cplus.met"
    } else {
#line 3147 "cplus.met"
        tokenAhead = 0 ;
#line 3147 "cplus.met"
    }
#line 3147 "cplus.met"
#line 3148 "cplus.met"
    if ( (retTree=NQUICK_CALL(_Tak(expression)(error_free), 67, cplus))== (PPTREE) -1 ) {
#line 3148 "cplus.met"
        MulFreeTree(1,retTree);
        PROG_EXIT(new_1_exit,"new_1")
#line 3148 "cplus.met"
    }
#line 3148 "cplus.met"
#line 3149 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3149 "cplus.met"
    if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 3149 "cplus.met"
        MulFreeTree(1,retTree);
        TOKEN_EXIT(new_1_exit,")")
#line 3149 "cplus.met"
    } else {
#line 3149 "cplus.met"
        tokenAhead = 0 ;
#line 3149 "cplus.met"
    }
#line 3149 "cplus.met"
#line 3150 "cplus.met"
    if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(POUV,"(") && (tokenAhead = 0,CommTerm(),1)){
#line 3150 "cplus.met"
#line 3151 "cplus.met"
#line 3152 "cplus.met"
        {
#line 3152 "cplus.met"
            PPTREE _ptTree0=0,_ptRes0=0;
#line 3152 "cplus.met"
            _ptRes0= MakeTree(NEW, 4);
#line 3152 "cplus.met"
            ReplaceTree(_ptRes0, 1, retTree );
#line 3152 "cplus.met"
            if ( (_ptTree0=NQUICK_CALL(_Tak(type_name)(error_free), 157, cplus))== (PPTREE) -1 ) {
#line 3152 "cplus.met"
                MulFreeTree(3,_ptRes0,_ptTree0,retTree);
                PROG_EXIT(new_1_exit,"new_1")
#line 3152 "cplus.met"
            }
#line 3152 "cplus.met"
            ReplaceTree(_ptRes0, 2, _ptTree0);
#line 3152 "cplus.met"
            retTree=_ptRes0;
#line 3152 "cplus.met"
        }
#line 3152 "cplus.met"
#line 3153 "cplus.met"
        (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3153 "cplus.met"
        if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 3153 "cplus.met"
            MulFreeTree(1,retTree);
            TOKEN_EXIT(new_1_exit,")")
#line 3153 "cplus.met"
        } else {
#line 3153 "cplus.met"
            tokenAhead = 0 ;
#line 3153 "cplus.met"
        }
#line 3153 "cplus.met"
#line 3154 "cplus.met"
        {
#line 3154 "cplus.met"
            _retValue = retTree ;
#line 3154 "cplus.met"
            goto new_1_ret;
#line 3154 "cplus.met"
            
#line 3154 "cplus.met"
        }
#line 3154 "cplus.met"
#line 3154 "cplus.met"
#line 3154 "cplus.met"
    } else {
#line 3154 "cplus.met"
#line 3157 "cplus.met"
        {
#line 3157 "cplus.met"
            PPTREE _ptTree0=0,_ptRes0=0;
#line 3157 "cplus.met"
            _ptRes0= MakeTree(NEW, 4);
#line 3157 "cplus.met"
            ReplaceTree(_ptRes0, 1, retTree );
#line 3157 "cplus.met"
            if ( (_ptTree0=NQUICK_CALL(_Tak(new_type_name)(error_free), 110, cplus))== (PPTREE) -1 ) {
#line 3157 "cplus.met"
                MulFreeTree(3,_ptRes0,_ptTree0,retTree);
                PROG_EXIT(new_1_exit,"new_1")
#line 3157 "cplus.met"
            }
#line 3157 "cplus.met"
            ReplaceTree(_ptRes0, 2, _ptTree0);
#line 3157 "cplus.met"
            retTree=_ptRes0;
#line 3157 "cplus.met"
        }
#line 3157 "cplus.met"
    }
#line 3157 "cplus.met"
#line 3158 "cplus.met"
    {
#line 3158 "cplus.met"
        _retValue = retTree ;
#line 3158 "cplus.met"
        goto new_1_ret;
#line 3158 "cplus.met"
        
#line 3158 "cplus.met"
    }
#line 3158 "cplus.met"
#line 3158 "cplus.met"
#line 3158 "cplus.met"

#line 3159 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3159 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 3159 "cplus.met"
return((PPTREE) 0);
#line 3159 "cplus.met"

#line 3159 "cplus.met"
new_1_exit :
#line 3159 "cplus.met"

#line 3159 "cplus.met"
    _Debug = TRACE_RULE("new_1",TRACE_EXIT,(PPTREE)0);
#line 3159 "cplus.met"
    _funcLevel--;
#line 3159 "cplus.met"
    return((PPTREE) -1) ;
#line 3159 "cplus.met"

#line 3159 "cplus.met"
new_1_ret :
#line 3159 "cplus.met"
    
#line 3159 "cplus.met"
    _Debug = TRACE_RULE("new_1",TRACE_RETURN,_retValue);
#line 3159 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3159 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 3159 "cplus.met"
    return _retValue ;
#line 3159 "cplus.met"
}
#line 3159 "cplus.met"

#line 3159 "cplus.met"
#line 3161 "cplus.met"
PPTREE cplus::new_2 ( int error_free)
#line 3161 "cplus.met"
{
#line 3161 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3161 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3161 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3161 "cplus.met"
    int _Debug = TRACE_RULE("new_2",TRACE_ENTER,(PPTREE)0);
#line 3161 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3161 "cplus.met"
#line 3161 "cplus.met"
    PPTREE retTree = (PPTREE) 0;
#line 3161 "cplus.met"
#line 3163 "cplus.met"
    if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(POUV,"(") && (tokenAhead = 0,CommTerm(),1)){
#line 3163 "cplus.met"
#line 3164 "cplus.met"
#line 3165 "cplus.met"
        {
#line 3165 "cplus.met"
            PPTREE _ptTree0=0,_ptRes0=0;
#line 3165 "cplus.met"
            _ptRes0= MakeTree(NEW, 4);
#line 3165 "cplus.met"
            if ( (_ptTree0=NQUICK_CALL(_Tak(type_name)(error_free), 157, cplus))== (PPTREE) -1 ) {
#line 3165 "cplus.met"
                MulFreeTree(3,_ptRes0,_ptTree0,retTree);
                PROG_EXIT(new_2_exit,"new_2")
#line 3165 "cplus.met"
            }
#line 3165 "cplus.met"
            ReplaceTree(_ptRes0, 2, _ptTree0);
#line 3165 "cplus.met"
            retTree=_ptRes0;
#line 3165 "cplus.met"
        }
#line 3165 "cplus.met"
#line 3166 "cplus.met"
        (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3166 "cplus.met"
        if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 3166 "cplus.met"
            MulFreeTree(1,retTree);
            TOKEN_EXIT(new_2_exit,")")
#line 3166 "cplus.met"
        } else {
#line 3166 "cplus.met"
            tokenAhead = 0 ;
#line 3166 "cplus.met"
        }
#line 3166 "cplus.met"
#line 3167 "cplus.met"
        {
#line 3167 "cplus.met"
            _retValue = retTree ;
#line 3167 "cplus.met"
            goto new_2_ret;
#line 3167 "cplus.met"
            
#line 3167 "cplus.met"
        }
#line 3167 "cplus.met"
#line 3167 "cplus.met"
#line 3167 "cplus.met"
    } else {
#line 3167 "cplus.met"
#line 3170 "cplus.met"
        {
#line 3170 "cplus.met"
            PPTREE _ptTree0=0,_ptRes0=0;
#line 3170 "cplus.met"
            _ptRes0= MakeTree(NEW, 4);
#line 3170 "cplus.met"
            if ( (_ptTree0=NQUICK_CALL(_Tak(new_type_name)(error_free), 110, cplus))== (PPTREE) -1 ) {
#line 3170 "cplus.met"
                MulFreeTree(3,_ptRes0,_ptTree0,retTree);
                PROG_EXIT(new_2_exit,"new_2")
#line 3170 "cplus.met"
            }
#line 3170 "cplus.met"
            ReplaceTree(_ptRes0, 2, _ptTree0);
#line 3170 "cplus.met"
            retTree=_ptRes0;
#line 3170 "cplus.met"
        }
#line 3170 "cplus.met"
    }
#line 3170 "cplus.met"
#line 3171 "cplus.met"
    {
#line 3171 "cplus.met"
        _retValue = retTree ;
#line 3171 "cplus.met"
        goto new_2_ret;
#line 3171 "cplus.met"
        
#line 3171 "cplus.met"
    }
#line 3171 "cplus.met"
#line 3171 "cplus.met"
#line 3171 "cplus.met"

#line 3172 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3172 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 3172 "cplus.met"
return((PPTREE) 0);
#line 3172 "cplus.met"

#line 3172 "cplus.met"
new_2_exit :
#line 3172 "cplus.met"

#line 3172 "cplus.met"
    _Debug = TRACE_RULE("new_2",TRACE_EXIT,(PPTREE)0);
#line 3172 "cplus.met"
    _funcLevel--;
#line 3172 "cplus.met"
    return((PPTREE) -1) ;
#line 3172 "cplus.met"

#line 3172 "cplus.met"
new_2_ret :
#line 3172 "cplus.met"
    
#line 3172 "cplus.met"
    _Debug = TRACE_RULE("new_2",TRACE_RETURN,_retValue);
#line 3172 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3172 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 3172 "cplus.met"
    return _retValue ;
#line 3172 "cplus.met"
}
#line 3172 "cplus.met"

#line 3172 "cplus.met"
#line 2687 "cplus.met"
PPTREE cplus::new_declarator ( int error_free)
#line 2687 "cplus.met"
{
#line 2687 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 2687 "cplus.met"
    int _value,_nbPre = 0 ;
#line 2687 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 2687 "cplus.met"
    int _Debug = TRACE_RULE("new_declarator",TRACE_ENTER,(PPTREE)0);
#line 2687 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 2687 "cplus.met"
#line 2687 "cplus.met"
    PPTREE valTree = (PPTREE) 0,retTree = (PPTREE) 0,expList = (PPTREE) 0;
#line 2687 "cplus.met"
#line 2689 "cplus.met"
    if (NPUSH_CALL_AFF_VERIF(valTree = ,_Tak(range_modifier), 131, cplus)){
#line 2689 "cplus.met"
#line 2690 "cplus.met"
        {
#line 2690 "cplus.met"
            PPTREE _ptTree0=0;
#line 2690 "cplus.met"
            {
#line 2690 "cplus.met"
                PPTREE _ptTree1=0;
#line 2690 "cplus.met"
                if ( (_ptTree1=NQUICK_CALL(_Tak(new_declarator)(error_free), 109, cplus))== (PPTREE) -1 ) {
#line 2690 "cplus.met"
                    MulFreeTree(5,_ptTree1,_ptTree0,expList,retTree,valTree);
                    PROG_EXIT(new_declarator_exit,"new_declarator")
#line 2690 "cplus.met"
                }
#line 2690 "cplus.met"
                _ptTree0=ReplaceTree(valTree , 2 , _ptTree1);
#line 2690 "cplus.met"
            }
#line 2690 "cplus.met"
            _retValue =_ptTree0;
#line 2690 "cplus.met"
            goto new_declarator_ret;
#line 2690 "cplus.met"
        }
#line 2690 "cplus.met"
    }
#line 2690 "cplus.met"
#line 2691 "cplus.met"
    retTree = (PPTREE) 0;
#line 2691 "cplus.met"
#line 2692 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2692 "cplus.met"
    switch( lexEl.Value) {
#line 2692 "cplus.met"
#line 2693 "cplus.met"
        case ETOI : 
#line 2693 "cplus.met"
            tokenAhead = 0 ;
#line 2693 "cplus.met"
            CommTerm();
#line 2693 "cplus.met"
#line 2693 "cplus.met"
            {
#line 2693 "cplus.met"
                PPTREE _ptTree0=0;
#line 2693 "cplus.met"
                {
#line 2693 "cplus.met"
                    PPTREE _ptTree1=0,_ptRes1=0;
#line 2693 "cplus.met"
                    _ptRes1= MakeTree(TYP_ADDR, 1);
#line 2693 "cplus.met"
                    if ( (_ptTree1=NQUICK_CALL(_Tak(new_declarator)(error_free), 109, cplus))== (PPTREE) -1 ) {
#line 2693 "cplus.met"
                        MulFreeTree(6,_ptRes1,_ptTree1,_ptTree0,expList,retTree,valTree);
                        PROG_EXIT(new_declarator_exit,"new_declarator")
#line 2693 "cplus.met"
                    }
#line 2693 "cplus.met"
                    ReplaceTree(_ptRes1, 1, _ptTree1);
#line 2693 "cplus.met"
                    _ptTree0=_ptRes1;
#line 2693 "cplus.met"
                }
#line 2693 "cplus.met"
                _retValue =_ptTree0;
#line 2693 "cplus.met"
                goto new_declarator_ret;
#line 2693 "cplus.met"
            }
#line 2693 "cplus.met"
            break;
#line 2693 "cplus.met"
#line 2694 "cplus.met"
        case META : 
#line 2694 "cplus.met"
        case IDENT : 
#line 2694 "cplus.met"
#line 2695 "cplus.met"
#line 2696 "cplus.met"
            if ( (valTree=NQUICK_CALL(_Tak(member_declarator)(error_free), 103, cplus))== (PPTREE) -1 ) {
#line 2696 "cplus.met"
                MulFreeTree(3,expList,retTree,valTree);
                PROG_EXIT(new_declarator_exit,"new_declarator")
#line 2696 "cplus.met"
            }
#line 2696 "cplus.met"
#line 2697 "cplus.met"
            {
#line 2697 "cplus.met"
                PPTREE _ptTree0=0;
#line 2697 "cplus.met"
                {
#line 2697 "cplus.met"
                    PPTREE _ptTree1=0;
#line 2697 "cplus.met"
                    if ( (_ptTree1=NQUICK_CALL(_Tak(new_declarator)(error_free), 109, cplus))== (PPTREE) -1 ) {
#line 2697 "cplus.met"
                        MulFreeTree(5,_ptTree1,_ptTree0,expList,retTree,valTree);
                        PROG_EXIT(new_declarator_exit,"new_declarator")
#line 2697 "cplus.met"
                    }
#line 2697 "cplus.met"
                    _ptTree0=ReplaceTree(valTree , 2 , _ptTree1);
#line 2697 "cplus.met"
                }
#line 2697 "cplus.met"
                _retValue =_ptTree0;
#line 2697 "cplus.met"
                goto new_declarator_ret;
#line 2697 "cplus.met"
            }
#line 2697 "cplus.met"
#line 2697 "cplus.met"
            break;
#line 2697 "cplus.met"
#line 2706 "cplus.met"
        default : 
#line 2706 "cplus.met"
#line 2702 "cplus.met"
#line 2704 "cplus.met"
            while ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(COUV,"[") && (tokenAhead = 0,CommTerm(),1)) { 
#line 2704 "cplus.met"
#line 2705 "cplus.met"
#line 2706 "cplus.met"
                if (NPUSH_CALL_AFF_VERIF(expList = ,_Tak(expression), 67, cplus)){
#line 2706 "cplus.met"
#line 2707 "cplus.met"
                    {
#line 2707 "cplus.met"
                        PPTREE _ptRes0=0;
#line 2707 "cplus.met"
                        _ptRes0= MakeTree(TYP_ARRAY, 2);
#line 2707 "cplus.met"
                        ReplaceTree(_ptRes0, 1, retTree );
#line 2707 "cplus.met"
                        ReplaceTree(_ptRes0, 2, expList );
#line 2707 "cplus.met"
                        retTree=_ptRes0;
#line 2707 "cplus.met"
                    }
#line 2707 "cplus.met"
                } else {
#line 2707 "cplus.met"
#line 2709 "cplus.met"
                    {
#line 2709 "cplus.met"
                        PPTREE _ptRes0=0;
#line 2709 "cplus.met"
                        _ptRes0= MakeTree(TYP_ARRAY, 2);
#line 2709 "cplus.met"
                        ReplaceTree(_ptRes0, 1, retTree );
#line 2709 "cplus.met"
                        retTree=_ptRes0;
#line 2709 "cplus.met"
                    }
#line 2709 "cplus.met"
                }
#line 2709 "cplus.met"
#line 2710 "cplus.met"
                (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2710 "cplus.met"
                if (  !SEE_TOKEN( CFER,"]") || !(CommTerm(),1)) {
#line 2710 "cplus.met"
                    MulFreeTree(3,expList,retTree,valTree);
                    TOKEN_EXIT(new_declarator_exit,"]")
#line 2710 "cplus.met"
                } else {
#line 2710 "cplus.met"
                    tokenAhead = 0 ;
#line 2710 "cplus.met"
                }
#line 2710 "cplus.met"
#line 2710 "cplus.met"
            } 
#line 2710 "cplus.met"
#line 2712 "cplus.met"
            {
#line 2712 "cplus.met"
                _retValue = retTree ;
#line 2712 "cplus.met"
                goto new_declarator_ret;
#line 2712 "cplus.met"
                
#line 2712 "cplus.met"
            }
#line 2712 "cplus.met"
#line 2712 "cplus.met"
            break;
#line 2712 "cplus.met"
    }
#line 2712 "cplus.met"
#line 2712 "cplus.met"
#line 2714 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2714 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 2714 "cplus.met"
return((PPTREE) 0);
#line 2714 "cplus.met"

#line 2714 "cplus.met"
new_declarator_exit :
#line 2714 "cplus.met"

#line 2714 "cplus.met"
    _Debug = TRACE_RULE("new_declarator",TRACE_EXIT,(PPTREE)0);
#line 2714 "cplus.met"
    _funcLevel--;
#line 2714 "cplus.met"
    return((PPTREE) -1) ;
#line 2714 "cplus.met"

#line 2714 "cplus.met"
new_declarator_ret :
#line 2714 "cplus.met"
    
#line 2714 "cplus.met"
    _Debug = TRACE_RULE("new_declarator",TRACE_RETURN,_retValue);
#line 2714 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2714 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 2714 "cplus.met"
    return _retValue ;
#line 2714 "cplus.met"
}
#line 2714 "cplus.met"

#line 2714 "cplus.met"
#line 2870 "cplus.met"
PPTREE cplus::new_type_name ( int error_free)
#line 2870 "cplus.met"
{
#line 2870 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 2870 "cplus.met"
    int _value,_nbPre = 0 ;
#line 2870 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 2870 "cplus.met"
    int _Debug = TRACE_RULE("new_type_name",TRACE_ENTER,(PPTREE)0);
#line 2870 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 2870 "cplus.met"
#line 2870 "cplus.met"
    PPTREE retTree = (PPTREE) 0,valTree = (PPTREE) 0;
#line 2870 "cplus.met"
#line 2872 "cplus.met"
    if ( (retTree=NQUICK_CALL(_Tak(type_specifier)(error_free), 158, cplus))== (PPTREE) -1 ) {
#line 2872 "cplus.met"
        MulFreeTree(2,retTree,valTree);
        PROG_EXIT(new_type_name_exit,"new_type_name")
#line 2872 "cplus.met"
    }
#line 2872 "cplus.met"
#line 2873 "cplus.met"
    if (NPUSH_CALL_AFF_VERIF(valTree = ,_Tak(new_declarator), 109, cplus)){
#line 2873 "cplus.met"
#line 2874 "cplus.met"
        {
#line 2874 "cplus.met"
            PPTREE _ptRes0=0;
#line 2874 "cplus.met"
            _ptRes0= MakeTree(NEW_DECLARATOR, 2);
#line 2874 "cplus.met"
            ReplaceTree(_ptRes0, 1, retTree );
#line 2874 "cplus.met"
            ReplaceTree(_ptRes0, 2, valTree );
#line 2874 "cplus.met"
            valTree=_ptRes0;
#line 2874 "cplus.met"
        }
#line 2874 "cplus.met"
    } else {
#line 2874 "cplus.met"
#line 2876 "cplus.met"
        valTree = retTree ;
#line 2876 "cplus.met"
    }
#line 2876 "cplus.met"
#line 2877 "cplus.met"
    {
#line 2877 "cplus.met"
        _retValue = valTree ;
#line 2877 "cplus.met"
        goto new_type_name_ret;
#line 2877 "cplus.met"
        
#line 2877 "cplus.met"
    }
#line 2877 "cplus.met"
#line 2877 "cplus.met"
#line 2877 "cplus.met"

#line 2878 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2878 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 2878 "cplus.met"
return((PPTREE) 0);
#line 2878 "cplus.met"

#line 2878 "cplus.met"
new_type_name_exit :
#line 2878 "cplus.met"

#line 2878 "cplus.met"
    _Debug = TRACE_RULE("new_type_name",TRACE_EXIT,(PPTREE)0);
#line 2878 "cplus.met"
    _funcLevel--;
#line 2878 "cplus.met"
    return((PPTREE) -1) ;
#line 2878 "cplus.met"

#line 2878 "cplus.met"
new_type_name_ret :
#line 2878 "cplus.met"
    
#line 2878 "cplus.met"
    _Debug = TRACE_RULE("new_type_name",TRACE_RETURN,_retValue);
#line 2878 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2878 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 2878 "cplus.met"
    return _retValue ;
#line 2878 "cplus.met"
}
#line 2878 "cplus.met"

#line 2878 "cplus.met"
#line 2393 "cplus.met"
PPTREE cplus::noexcept_call ( int error_free)
#line 2393 "cplus.met"
{
#line 2393 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 2393 "cplus.met"
    int _value,_nbPre = 0 ;
#line 2393 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 2393 "cplus.met"
    int _Debug = TRACE_RULE("noexcept_call",TRACE_ENTER,(PPTREE)0);
#line 2393 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 2393 "cplus.met"
#line 2393 "cplus.met"
    PPTREE retTree = (PPTREE) 0;
#line 2393 "cplus.met"
#line 2395 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2395 "cplus.met"
    if (  !SEE_TOKEN( NOEXCEPT,"noexcept") || !(CommTerm(),1)) {
#line 2395 "cplus.met"
        MulFreeTree(1,retTree);
        TOKEN_EXIT(noexcept_call_exit,"noexcept")
#line 2395 "cplus.met"
    } else {
#line 2395 "cplus.met"
        tokenAhead = 0 ;
#line 2395 "cplus.met"
    }
#line 2395 "cplus.met"
#line 2396 "cplus.met"
    {
#line 2396 "cplus.met"
        PPTREE _ptRes0=0;
#line 2396 "cplus.met"
        _ptRes0= MakeTree(NOEXCEPT, 1);
#line 2396 "cplus.met"
        retTree=_ptRes0;
#line 2396 "cplus.met"
    }
#line 2396 "cplus.met"
#line 2397 "cplus.met"
    if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(POUV,"(") && (tokenAhead = 0,CommTerm(),1)){
#line 2397 "cplus.met"
#line 2398 "cplus.met"
#line 2399 "cplus.met"
        {
#line 2399 "cplus.met"
            PPTREE _ptTree0=0;
#line 2399 "cplus.met"
            if ( (_ptTree0=NQUICK_CALL(_Tak(expression)(error_free), 67, cplus))== (PPTREE) -1 ) {
#line 2399 "cplus.met"
                MulFreeTree(2,_ptTree0,retTree);
                PROG_EXIT(noexcept_call_exit,"noexcept_call")
#line 2399 "cplus.met"
            }
#line 2399 "cplus.met"
            ReplaceTree(retTree , 1 , _ptTree0);
#line 2399 "cplus.met"
        }
#line 2399 "cplus.met"
#line 2400 "cplus.met"
        (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2400 "cplus.met"
        if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 2400 "cplus.met"
            MulFreeTree(1,retTree);
            TOKEN_EXIT(noexcept_call_exit,")")
#line 2400 "cplus.met"
        } else {
#line 2400 "cplus.met"
            tokenAhead = 0 ;
#line 2400 "cplus.met"
        }
#line 2400 "cplus.met"
#line 2400 "cplus.met"
#line 2400 "cplus.met"
    }
#line 2400 "cplus.met"
#line 2402 "cplus.met"
    {
#line 2402 "cplus.met"
        _retValue = retTree ;
#line 2402 "cplus.met"
        goto noexcept_call_ret;
#line 2402 "cplus.met"
        
#line 2402 "cplus.met"
    }
#line 2402 "cplus.met"
#line 2402 "cplus.met"
#line 2402 "cplus.met"

#line 2403 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2403 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 2403 "cplus.met"
return((PPTREE) 0);
#line 2403 "cplus.met"

#line 2403 "cplus.met"
noexcept_call_exit :
#line 2403 "cplus.met"

#line 2403 "cplus.met"
    _Debug = TRACE_RULE("noexcept_call",TRACE_EXIT,(PPTREE)0);
#line 2403 "cplus.met"
    _funcLevel--;
#line 2403 "cplus.met"
    return((PPTREE) -1) ;
#line 2403 "cplus.met"

#line 2403 "cplus.met"
noexcept_call_ret :
#line 2403 "cplus.met"
    
#line 2403 "cplus.met"
    _Debug = TRACE_RULE("noexcept_call",TRACE_RETURN,_retValue);
#line 2403 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2403 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 2403 "cplus.met"
    return _retValue ;
#line 2403 "cplus.met"
}
#line 2403 "cplus.met"

#line 2403 "cplus.met"
#line 3687 "cplus.met"
PPTREE cplus::none_statement ( int error_free)
#line 3687 "cplus.met"
{
#line 3687 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3687 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3687 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3687 "cplus.met"
    int _Debug = TRACE_RULE("none_statement",TRACE_ENTER,(PPTREE)0);
#line 3687 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3687 "cplus.met"
#line 3688 "cplus.met"
    {
#line 3688 "cplus.met"
        PPTREE _ptTree0=0;
#line 3688 "cplus.met"
        {
#line 3688 "cplus.met"
            PPTREE _ptRes1=0;
#line 3688 "cplus.met"
            _ptRes1= MakeTree(NONE, 0);
#line 3688 "cplus.met"
            _ptTree0=_ptRes1;
#line 3688 "cplus.met"
        }
#line 3688 "cplus.met"
        _retValue =_ptTree0;
#line 3688 "cplus.met"
        goto none_statement_ret;
#line 3688 "cplus.met"
    }
#line 3688 "cplus.met"
#line 3688 "cplus.met"
#line 3688 "cplus.met"

#line 3689 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3689 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 3689 "cplus.met"
return((PPTREE) 0);
#line 3689 "cplus.met"

#line 3689 "cplus.met"
none_statement_exit :
#line 3689 "cplus.met"

#line 3689 "cplus.met"
    _Debug = TRACE_RULE("none_statement",TRACE_EXIT,(PPTREE)0);
#line 3689 "cplus.met"
    _funcLevel--;
#line 3689 "cplus.met"
    return((PPTREE) -1) ;
#line 3689 "cplus.met"

#line 3689 "cplus.met"
none_statement_ret :
#line 3689 "cplus.met"
    
#line 3689 "cplus.met"
    _Debug = TRACE_RULE("none_statement",TRACE_RETURN,_retValue);
#line 3689 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3689 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 3689 "cplus.met"
    return _retValue ;
#line 3689 "cplus.met"
}
#line 3689 "cplus.met"

#line 3689 "cplus.met"
