/*************************************************************************/
/*                                                                       */
/*        Produced by MetaGen version 2.0  -    1989-2006                 */
/*       Syntaxic Analyzer Meta Generator developped by                  */
/*                  Eric Lavillonniere                                   */
/*                                                                       */
/*************************************************************************/

#include "token.h"
#include "cplus.h"


#line 2377 "cplus.met"
PPTREE cplus::range_in_liste ( int error_free)
#line 2377 "cplus.met"
{
#line 2377 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 2377 "cplus.met"
    int _value,_nbPre = 0 ;
#line 2377 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 2377 "cplus.met"
    int _Debug = TRACE_RULE("range_in_liste",TRACE_ENTER,(PPTREE)0);
#line 2377 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 2377 "cplus.met"
#line 2377 "cplus.met"
    PPTREE retTree = (PPTREE) 0;
#line 2377 "cplus.met"
#line 2379 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2379 "cplus.met"
    if ( ! TERM_OR_META(IDENT,"IDENT") || !(BUILD_TERM_META(retTree))) {
#line 2379 "cplus.met"
        MulFreeTree(1,retTree);
        TOKEN_EXIT(range_in_liste_exit,"IDENT")
#line 2379 "cplus.met"
    } else {
#line 2379 "cplus.met"
        tokenAhead = 0 ;
#line 2379 "cplus.met"
    }
#line 2379 "cplus.met"
#line 2380 "cplus.met"
    if ( IsRange(lexEl.string())){
#line 2380 "cplus.met"
#line 2381 "cplus.met"
        {
#line 2381 "cplus.met"
            _retValue = retTree ;
#line 2381 "cplus.met"
            goto range_in_liste_ret;
#line 2381 "cplus.met"
            
#line 2381 "cplus.met"
        }
#line 2381 "cplus.met"
    } else {
#line 2381 "cplus.met"
#line 2383 "cplus.met"
        
#line 2383 "cplus.met"
        MulFreeTree(1,retTree);
        LEX_EXIT ("",0);
#line 2383 "cplus.met"
        goto range_in_liste_exit;
#line 2383 "cplus.met"
    }
#line 2383 "cplus.met"
#line 2383 "cplus.met"
#line 2383 "cplus.met"

#line 2384 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2384 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 2384 "cplus.met"
return((PPTREE) 0);
#line 2384 "cplus.met"

#line 2384 "cplus.met"
range_in_liste_exit :
#line 2384 "cplus.met"

#line 2384 "cplus.met"
    _Debug = TRACE_RULE("range_in_liste",TRACE_EXIT,(PPTREE)0);
#line 2384 "cplus.met"
    _funcLevel--;
#line 2384 "cplus.met"
    return((PPTREE) -1) ;
#line 2384 "cplus.met"

#line 2384 "cplus.met"
range_in_liste_ret :
#line 2384 "cplus.met"
    
#line 2384 "cplus.met"
    _Debug = TRACE_RULE("range_in_liste",TRACE_RETURN,_retValue);
#line 2384 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2384 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 2384 "cplus.met"
    return _retValue ;
#line 2384 "cplus.met"
}
#line 2384 "cplus.met"

#line 2384 "cplus.met"
#line 2437 "cplus.met"
PPTREE cplus::range_modifier ( int error_free)
#line 2437 "cplus.met"
{
#line 2437 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 2437 "cplus.met"
    int _value,_nbPre = 0 ;
#line 2437 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 2437 "cplus.met"
    int _Debug = TRACE_RULE("range_modifier",TRACE_ENTER,(PPTREE)0);
#line 2437 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 2437 "cplus.met"
#line 2438 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2438 "cplus.met"
    switch( lexEl.Value) {
#line 2438 "cplus.met"
#line 2439 "cplus.met"
        case META : 
#line 2439 "cplus.met"
        case IDENT : 
#line 2439 "cplus.met"
#line 2439 "cplus.met"
            {
#line 2439 "cplus.met"
                PPTREE _ptTree0=0;
#line 2439 "cplus.met"
                {
#line 2439 "cplus.met"
                    PPTREE _ptTree1=0,_ptRes1=0;
#line 2439 "cplus.met"
                    _ptRes1= MakeTree(RANGE_MODIFIER, 2);
#line 2439 "cplus.met"
                    if ( (_ptTree1=NQUICK_CALL(_Tak(range_in_liste)(error_free), 130, cplus))== (PPTREE) -1 ) {
#line 2439 "cplus.met"
                        MulFreeTree(3,_ptRes1,_ptTree1,_ptTree0);
                        PROG_EXIT(range_modifier_exit,"range_modifier")
#line 2439 "cplus.met"
                    }
#line 2439 "cplus.met"
                    ReplaceTree(_ptRes1, 1, _ptTree1);
#line 2439 "cplus.met"
                    _ptTree0=_ptRes1;
#line 2439 "cplus.met"
                }
#line 2439 "cplus.met"
                _retValue =_ptTree0;
#line 2439 "cplus.met"
                goto range_modifier_ret;
#line 2439 "cplus.met"
            }
#line 2439 "cplus.met"
            break;
#line 2439 "cplus.met"
#line 2440 "cplus.met"
        case VOLATILE : 
#line 2440 "cplus.met"
#line 2440 "cplus.met"
            {
#line 2440 "cplus.met"
                PPTREE _ptTree0=0;
#line 2440 "cplus.met"
                {
#line 2440 "cplus.met"
                    PPTREE _ptTree1=0,_ptRes1=0;
#line 2440 "cplus.met"
                    _ptRes1= MakeTree(RANGE_MODIFIER, 2);
#line 2440 "cplus.met"
                    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2440 "cplus.met"
                    if (  !SEE_TOKEN( VOLATILE,"volatile") || !(_ptTree1 = CommString(lexEl.string()))) {
#line 2440 "cplus.met"
                        MulFreeTree(3,_ptRes1,_ptTree1,_ptTree0);
                        TOKEN_EXIT(range_modifier_exit,"volatile")
#line 2440 "cplus.met"
                    } else {
#line 2440 "cplus.met"
                        tokenAhead = 0 ;
#line 2440 "cplus.met"
                    }
#line 2440 "cplus.met"
                    ReplaceTree(_ptRes1, 1, _ptTree1);
#line 2440 "cplus.met"
                    _ptTree0=_ptRes1;
#line 2440 "cplus.met"
                }
#line 2440 "cplus.met"
                _retValue =_ptTree0;
#line 2440 "cplus.met"
                goto range_modifier_ret;
#line 2440 "cplus.met"
            }
#line 2440 "cplus.met"
            break;
#line 2440 "cplus.met"
#line 2441 "cplus.met"
        case REGISTER : 
#line 2441 "cplus.met"
#line 2441 "cplus.met"
            {
#line 2441 "cplus.met"
                PPTREE _ptTree0=0;
#line 2441 "cplus.met"
                {
#line 2441 "cplus.met"
                    PPTREE _ptTree1=0,_ptRes1=0;
#line 2441 "cplus.met"
                    _ptRes1= MakeTree(RANGE_MODIFIER, 2);
#line 2441 "cplus.met"
                    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2441 "cplus.met"
                    if (  !SEE_TOKEN( REGISTER,"register") || !(_ptTree1 = CommString(lexEl.string()))) {
#line 2441 "cplus.met"
                        MulFreeTree(3,_ptRes1,_ptTree1,_ptTree0);
                        TOKEN_EXIT(range_modifier_exit,"register")
#line 2441 "cplus.met"
                    } else {
#line 2441 "cplus.met"
                        tokenAhead = 0 ;
#line 2441 "cplus.met"
                    }
#line 2441 "cplus.met"
                    ReplaceTree(_ptRes1, 1, _ptTree1);
#line 2441 "cplus.met"
                    _ptTree0=_ptRes1;
#line 2441 "cplus.met"
                }
#line 2441 "cplus.met"
                _retValue =_ptTree0;
#line 2441 "cplus.met"
                goto range_modifier_ret;
#line 2441 "cplus.met"
            }
#line 2441 "cplus.met"
            break;
#line 2441 "cplus.met"
#line 2442 "cplus.met"
        case __ATTRIBUTE__ : 
#line 2442 "cplus.met"
#line 2442 "cplus.met"
            {
#line 2442 "cplus.met"
                PPTREE _ptTree0=0;
#line 2442 "cplus.met"
                {
#line 2442 "cplus.met"
                    PPTREE _ptTree1=0,_ptRes1=0;
#line 2442 "cplus.met"
                    _ptRes1= MakeTree(RANGE_MODIFIER, 2);
#line 2442 "cplus.met"
                    if ( (_ptTree1=NQUICK_CALL(_Tak(attribute_call)(error_free), 22, cplus))== (PPTREE) -1 ) {
#line 2442 "cplus.met"
                        MulFreeTree(3,_ptRes1,_ptTree1,_ptTree0);
                        PROG_EXIT(range_modifier_exit,"range_modifier")
#line 2442 "cplus.met"
                    }
#line 2442 "cplus.met"
                    ReplaceTree(_ptRes1, 1, _ptTree1);
#line 2442 "cplus.met"
                    _ptTree0=_ptRes1;
#line 2442 "cplus.met"
                }
#line 2442 "cplus.met"
                _retValue =_ptTree0;
#line 2442 "cplus.met"
                goto range_modifier_ret;
#line 2442 "cplus.met"
            }
#line 2442 "cplus.met"
            break;
#line 2442 "cplus.met"
#line 2443 "cplus.met"
        case __ASM__ : 
#line 2443 "cplus.met"
#line 2443 "cplus.met"
            {
#line 2443 "cplus.met"
                PPTREE _ptTree0=0;
#line 2443 "cplus.met"
                {
#line 2443 "cplus.met"
                    PPTREE _ptTree1=0,_ptRes1=0;
#line 2443 "cplus.met"
                    _ptRes1= MakeTree(RANGE_MODIFIER, 2);
#line 2443 "cplus.met"
                    if ( (_ptTree1=NQUICK_CALL(_Tak(asm_call)(error_free), 18, cplus))== (PPTREE) -1 ) {
#line 2443 "cplus.met"
                        MulFreeTree(3,_ptRes1,_ptTree1,_ptTree0);
                        PROG_EXIT(range_modifier_exit,"range_modifier")
#line 2443 "cplus.met"
                    }
#line 2443 "cplus.met"
                    ReplaceTree(_ptRes1, 1, _ptTree1);
#line 2443 "cplus.met"
                    _ptTree0=_ptRes1;
#line 2443 "cplus.met"
                }
#line 2443 "cplus.met"
                _retValue =_ptTree0;
#line 2443 "cplus.met"
                goto range_modifier_ret;
#line 2443 "cplus.met"
            }
#line 2443 "cplus.met"
            break;
#line 2443 "cplus.met"
#line 2444 "cplus.met"
        default : 
#line 2444 "cplus.met"
#line 2444 "cplus.met"
            {
#line 2444 "cplus.met"
                PPTREE _ptTree0=0;
#line 2444 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(range_modifier_function)(error_free), 132, cplus))== (PPTREE) -1 ) {
#line 2444 "cplus.met"
                    MulFreeTree(1,_ptTree0);
                    PROG_EXIT(range_modifier_exit,"range_modifier")
#line 2444 "cplus.met"
                }
#line 2444 "cplus.met"
                _retValue =_ptTree0;
#line 2444 "cplus.met"
                goto range_modifier_ret;
#line 2444 "cplus.met"
            }
#line 2444 "cplus.met"
            break;
#line 2444 "cplus.met"
    }
#line 2444 "cplus.met"
#line 2444 "cplus.met"
#line 2445 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2445 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 2445 "cplus.met"
return((PPTREE) 0);
#line 2445 "cplus.met"

#line 2445 "cplus.met"
range_modifier_exit :
#line 2445 "cplus.met"

#line 2445 "cplus.met"
    _Debug = TRACE_RULE("range_modifier",TRACE_EXIT,(PPTREE)0);
#line 2445 "cplus.met"
    _funcLevel--;
#line 2445 "cplus.met"
    return((PPTREE) -1) ;
#line 2445 "cplus.met"

#line 2445 "cplus.met"
range_modifier_ret :
#line 2445 "cplus.met"
    
#line 2445 "cplus.met"
    _Debug = TRACE_RULE("range_modifier",TRACE_RETURN,_retValue);
#line 2445 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2445 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 2445 "cplus.met"
    return _retValue ;
#line 2445 "cplus.met"
}
#line 2445 "cplus.met"

#line 2445 "cplus.met"
#line 2405 "cplus.met"
PPTREE cplus::range_modifier_function ( int error_free)
#line 2405 "cplus.met"
{
#line 2405 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 2405 "cplus.met"
    int _value,_nbPre = 0 ;
#line 2405 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 2405 "cplus.met"
    int _Debug = TRACE_RULE("range_modifier_function",TRACE_ENTER,(PPTREE)0);
#line 2405 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 2405 "cplus.met"
#line 2406 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2406 "cplus.met"
    switch( lexEl.Value) {
#line 2406 "cplus.met"
#line 2407 "cplus.met"
        case INLINE : 
#line 2407 "cplus.met"
#line 2407 "cplus.met"
            {
#line 2407 "cplus.met"
                PPTREE _ptTree0=0;
#line 2407 "cplus.met"
                {
#line 2407 "cplus.met"
                    PPTREE _ptTree1=0,_ptRes1=0;
#line 2407 "cplus.met"
                    _ptRes1= MakeTree(RANGE_MODIFIER, 2);
#line 2407 "cplus.met"
                    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2407 "cplus.met"
                    if (  !SEE_TOKEN( INLINE,"inline") || !(_ptTree1 = CommString(lexEl.string()))) {
#line 2407 "cplus.met"
                        MulFreeTree(3,_ptRes1,_ptTree1,_ptTree0);
                        TOKEN_EXIT(range_modifier_function_exit,"inline")
#line 2407 "cplus.met"
                    } else {
#line 2407 "cplus.met"
                        tokenAhead = 0 ;
#line 2407 "cplus.met"
                    }
#line 2407 "cplus.met"
                    ReplaceTree(_ptRes1, 1, _ptTree1);
#line 2407 "cplus.met"
                    _ptTree0=_ptRes1;
#line 2407 "cplus.met"
                }
#line 2407 "cplus.met"
                _retValue =_ptTree0;
#line 2407 "cplus.met"
                goto range_modifier_function_ret;
#line 2407 "cplus.met"
            }
#line 2407 "cplus.met"
            break;
#line 2407 "cplus.met"
#line 2408 "cplus.met"
        case VIRTUAL : 
#line 2408 "cplus.met"
#line 2408 "cplus.met"
            {
#line 2408 "cplus.met"
                PPTREE _ptTree0=0;
#line 2408 "cplus.met"
                {
#line 2408 "cplus.met"
                    PPTREE _ptTree1=0,_ptRes1=0;
#line 2408 "cplus.met"
                    _ptRes1= MakeTree(RANGE_MODIFIER, 2);
#line 2408 "cplus.met"
                    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2408 "cplus.met"
                    if (  !SEE_TOKEN( VIRTUAL,"virtual") || !(_ptTree1 = CommString(lexEl.string()))) {
#line 2408 "cplus.met"
                        MulFreeTree(3,_ptRes1,_ptTree1,_ptTree0);
                        TOKEN_EXIT(range_modifier_function_exit,"virtual")
#line 2408 "cplus.met"
                    } else {
#line 2408 "cplus.met"
                        tokenAhead = 0 ;
#line 2408 "cplus.met"
                    }
#line 2408 "cplus.met"
                    ReplaceTree(_ptRes1, 1, _ptTree1);
#line 2408 "cplus.met"
                    _ptTree0=_ptRes1;
#line 2408 "cplus.met"
                }
#line 2408 "cplus.met"
                _retValue =_ptTree0;
#line 2408 "cplus.met"
                goto range_modifier_function_ret;
#line 2408 "cplus.met"
            }
#line 2408 "cplus.met"
            break;
#line 2408 "cplus.met"
#line 2409 "cplus.met"
        case FRIEND : 
#line 2409 "cplus.met"
#line 2409 "cplus.met"
            {
#line 2409 "cplus.met"
                PPTREE _ptTree0=0;
#line 2409 "cplus.met"
                {
#line 2409 "cplus.met"
                    PPTREE _ptTree1=0,_ptRes1=0;
#line 2409 "cplus.met"
                    _ptRes1= MakeTree(RANGE_MODIFIER, 2);
#line 2409 "cplus.met"
                    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2409 "cplus.met"
                    if (  !SEE_TOKEN( FRIEND,"friend") || !(_ptTree1 = CommString(lexEl.string()))) {
#line 2409 "cplus.met"
                        MulFreeTree(3,_ptRes1,_ptTree1,_ptTree0);
                        TOKEN_EXIT(range_modifier_function_exit,"friend")
#line 2409 "cplus.met"
                    } else {
#line 2409 "cplus.met"
                        tokenAhead = 0 ;
#line 2409 "cplus.met"
                    }
#line 2409 "cplus.met"
                    ReplaceTree(_ptRes1, 1, _ptTree1);
#line 2409 "cplus.met"
                    _ptTree0=_ptRes1;
#line 2409 "cplus.met"
                }
#line 2409 "cplus.met"
                _retValue =_ptTree0;
#line 2409 "cplus.met"
                goto range_modifier_function_ret;
#line 2409 "cplus.met"
            }
#line 2409 "cplus.met"
            break;
#line 2409 "cplus.met"
#line 2410 "cplus.met"
        case CONST : 
#line 2410 "cplus.met"
#line 2410 "cplus.met"
            {
#line 2410 "cplus.met"
                PPTREE _ptTree0=0;
#line 2410 "cplus.met"
                {
#line 2410 "cplus.met"
                    PPTREE _ptTree1=0,_ptRes1=0;
#line 2410 "cplus.met"
                    _ptRes1= MakeTree(RANGE_MODIFIER, 2);
#line 2410 "cplus.met"
                    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2410 "cplus.met"
                    if (  !SEE_TOKEN( CONST,"const") || !(_ptTree1 = CommString(lexEl.string()))) {
#line 2410 "cplus.met"
                        MulFreeTree(3,_ptRes1,_ptTree1,_ptTree0);
                        TOKEN_EXIT(range_modifier_function_exit,"const")
#line 2410 "cplus.met"
                    } else {
#line 2410 "cplus.met"
                        tokenAhead = 0 ;
#line 2410 "cplus.met"
                    }
#line 2410 "cplus.met"
                    ReplaceTree(_ptRes1, 1, _ptTree1);
#line 2410 "cplus.met"
                    _ptTree0=_ptRes1;
#line 2410 "cplus.met"
                }
#line 2410 "cplus.met"
                _retValue =_ptTree0;
#line 2410 "cplus.met"
                goto range_modifier_function_ret;
#line 2410 "cplus.met"
            }
#line 2410 "cplus.met"
            break;
#line 2410 "cplus.met"
#line 2411 "cplus.met"
        case CONSTEXPR : 
#line 2411 "cplus.met"
#line 2411 "cplus.met"
            {
#line 2411 "cplus.met"
                PPTREE _ptTree0=0;
#line 2411 "cplus.met"
                {
#line 2411 "cplus.met"
                    PPTREE _ptTree1=0,_ptRes1=0;
#line 2411 "cplus.met"
                    _ptRes1= MakeTree(RANGE_MODIFIER, 2);
#line 2411 "cplus.met"
                    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2411 "cplus.met"
                    if (  !SEE_TOKEN( CONSTEXPR,"constexpr") || !(_ptTree1 = CommString(lexEl.string()))) {
#line 2411 "cplus.met"
                        MulFreeTree(3,_ptRes1,_ptTree1,_ptTree0);
                        TOKEN_EXIT(range_modifier_function_exit,"constexpr")
#line 2411 "cplus.met"
                    } else {
#line 2411 "cplus.met"
                        tokenAhead = 0 ;
#line 2411 "cplus.met"
                    }
#line 2411 "cplus.met"
                    ReplaceTree(_ptRes1, 1, _ptTree1);
#line 2411 "cplus.met"
                    _ptTree0=_ptRes1;
#line 2411 "cplus.met"
                }
#line 2411 "cplus.met"
                _retValue =_ptTree0;
#line 2411 "cplus.met"
                goto range_modifier_function_ret;
#line 2411 "cplus.met"
            }
#line 2411 "cplus.met"
            break;
#line 2411 "cplus.met"
#line 2412 "cplus.met"
        case CONSTEVAL : 
#line 2412 "cplus.met"
#line 2412 "cplus.met"
            {
#line 2412 "cplus.met"
                PPTREE _ptTree0=0;
#line 2412 "cplus.met"
                {
#line 2412 "cplus.met"
                    PPTREE _ptTree1=0,_ptRes1=0;
#line 2412 "cplus.met"
                    _ptRes1= MakeTree(RANGE_MODIFIER, 2);
#line 2412 "cplus.met"
                    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2412 "cplus.met"
                    if (  !SEE_TOKEN( CONSTEVAL,"consteval") || !(_ptTree1 = CommString(lexEl.string()))) {
#line 2412 "cplus.met"
                        MulFreeTree(3,_ptRes1,_ptTree1,_ptTree0);
                        TOKEN_EXIT(range_modifier_function_exit,"consteval")
#line 2412 "cplus.met"
                    } else {
#line 2412 "cplus.met"
                        tokenAhead = 0 ;
#line 2412 "cplus.met"
                    }
#line 2412 "cplus.met"
                    ReplaceTree(_ptRes1, 1, _ptTree1);
#line 2412 "cplus.met"
                    _ptTree0=_ptRes1;
#line 2412 "cplus.met"
                }
#line 2412 "cplus.met"
                _retValue =_ptTree0;
#line 2412 "cplus.met"
                goto range_modifier_function_ret;
#line 2412 "cplus.met"
            }
#line 2412 "cplus.met"
            break;
#line 2412 "cplus.met"
#line 2413 "cplus.met"
        case NOEXCEPT : 
#line 2413 "cplus.met"
#line 2413 "cplus.met"
            {
#line 2413 "cplus.met"
                PPTREE _ptTree0=0;
#line 2413 "cplus.met"
                {
#line 2413 "cplus.met"
                    PPTREE _ptTree1=0,_ptRes1=0;
#line 2413 "cplus.met"
                    _ptRes1= MakeTree(RANGE_MODIFIER, 2);
#line 2413 "cplus.met"
                    if ( (_ptTree1=NQUICK_CALL(_Tak(noexcept_call)(error_free), 111, cplus))== (PPTREE) -1 ) {
#line 2413 "cplus.met"
                        MulFreeTree(3,_ptRes1,_ptTree1,_ptTree0);
                        PROG_EXIT(range_modifier_function_exit,"range_modifier_function")
#line 2413 "cplus.met"
                    }
#line 2413 "cplus.met"
                    ReplaceTree(_ptRes1, 1, _ptTree1);
#line 2413 "cplus.met"
                    _ptTree0=_ptRes1;
#line 2413 "cplus.met"
                }
#line 2413 "cplus.met"
                _retValue =_ptTree0;
#line 2413 "cplus.met"
                goto range_modifier_function_ret;
#line 2413 "cplus.met"
            }
#line 2413 "cplus.met"
            break;
#line 2413 "cplus.met"
#line 2414 "cplus.met"
        case __ATTRIBUTE__ : 
#line 2414 "cplus.met"
#line 2414 "cplus.met"
            {
#line 2414 "cplus.met"
                PPTREE _ptTree0=0;
#line 2414 "cplus.met"
                {
#line 2414 "cplus.met"
                    PPTREE _ptTree1=0,_ptRes1=0;
#line 2414 "cplus.met"
                    _ptRes1= MakeTree(RANGE_MODIFIER, 2);
#line 2414 "cplus.met"
                    if ( (_ptTree1=NQUICK_CALL(_Tak(attribute_call)(error_free), 22, cplus))== (PPTREE) -1 ) {
#line 2414 "cplus.met"
                        MulFreeTree(3,_ptRes1,_ptTree1,_ptTree0);
                        PROG_EXIT(range_modifier_function_exit,"range_modifier_function")
#line 2414 "cplus.met"
                    }
#line 2414 "cplus.met"
                    ReplaceTree(_ptRes1, 1, _ptTree1);
#line 2414 "cplus.met"
                    _ptTree0=_ptRes1;
#line 2414 "cplus.met"
                }
#line 2414 "cplus.met"
                _retValue =_ptTree0;
#line 2414 "cplus.met"
                goto range_modifier_function_ret;
#line 2414 "cplus.met"
            }
#line 2414 "cplus.met"
            break;
#line 2414 "cplus.met"
#line 2415 "cplus.met"
        case __ASM__ : 
#line 2415 "cplus.met"
#line 2415 "cplus.met"
            {
#line 2415 "cplus.met"
                PPTREE _ptTree0=0;
#line 2415 "cplus.met"
                {
#line 2415 "cplus.met"
                    PPTREE _ptTree1=0,_ptRes1=0;
#line 2415 "cplus.met"
                    _ptRes1= MakeTree(RANGE_MODIFIER, 2);
#line 2415 "cplus.met"
                    if ( (_ptTree1=NQUICK_CALL(_Tak(asm_call)(error_free), 18, cplus))== (PPTREE) -1 ) {
#line 2415 "cplus.met"
                        MulFreeTree(3,_ptRes1,_ptTree1,_ptTree0);
                        PROG_EXIT(range_modifier_function_exit,"range_modifier_function")
#line 2415 "cplus.met"
                    }
#line 2415 "cplus.met"
                    ReplaceTree(_ptRes1, 1, _ptTree1);
#line 2415 "cplus.met"
                    _ptTree0=_ptRes1;
#line 2415 "cplus.met"
                }
#line 2415 "cplus.met"
                _retValue =_ptTree0;
#line 2415 "cplus.met"
                goto range_modifier_function_ret;
#line 2415 "cplus.met"
            }
#line 2415 "cplus.met"
            break;
#line 2415 "cplus.met"
        default :
#line 2415 "cplus.met"
            CASE_EXIT(range_modifier_function_exit,"either inline or virtual or friend or const or constexpr or consteval or noexcept or __attribute__ or __asm__")
#line 2415 "cplus.met"
            break;
#line 2415 "cplus.met"
    }
#line 2415 "cplus.met"
#line 2415 "cplus.met"
#line 2416 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2416 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 2416 "cplus.met"
return((PPTREE) 0);
#line 2416 "cplus.met"

#line 2416 "cplus.met"
range_modifier_function_exit :
#line 2416 "cplus.met"

#line 2416 "cplus.met"
    _Debug = TRACE_RULE("range_modifier_function",TRACE_EXIT,(PPTREE)0);
#line 2416 "cplus.met"
    _funcLevel--;
#line 2416 "cplus.met"
    return((PPTREE) -1) ;
#line 2416 "cplus.met"

#line 2416 "cplus.met"
range_modifier_function_ret :
#line 2416 "cplus.met"
    
#line 2416 "cplus.met"
    _Debug = TRACE_RULE("range_modifier_function",TRACE_RETURN,_retValue);
#line 2416 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2416 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 2416 "cplus.met"
    return _retValue ;
#line 2416 "cplus.met"
}
#line 2416 "cplus.met"

#line 2416 "cplus.met"
#line 2233 "cplus.met"
PPTREE cplus::range_modifier_ident ( int error_free)
#line 2233 "cplus.met"
{
#line 2233 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 2233 "cplus.met"
    int _value,_nbPre = 0 ;
#line 2233 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 2233 "cplus.met"
    int _Debug = TRACE_RULE("range_modifier_ident",TRACE_ENTER,(PPTREE)0);
#line 2233 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 2233 "cplus.met"
#line 2233 "cplus.met"
    PPTREE retTree = (PPTREE) 0,completeName = (PPTREE) 0;
#line 2233 "cplus.met"
#line 2235 "cplus.met"
    if (NPUSH_CALL_AFF_VERIF(retTree = ,_Tak(range_modifier), 131, cplus)){
#line 2235 "cplus.met"
#line 2236 "cplus.met"
        {
#line 2236 "cplus.met"
            PPTREE _ptTree0=0;
#line 2236 "cplus.met"
            {
#line 2236 "cplus.met"
                PPTREE _ptTree1=0;
#line 2236 "cplus.met"
                if ( (_ptTree1=NQUICK_CALL(_Tak(range_modifier_ident)(error_free), 133, cplus))== (PPTREE) -1 ) {
#line 2236 "cplus.met"
                    MulFreeTree(4,_ptTree1,_ptTree0,completeName,retTree);
                    PROG_EXIT(range_modifier_ident_exit,"range_modifier_ident")
#line 2236 "cplus.met"
                }
#line 2236 "cplus.met"
                _ptTree0=ReplaceTree(retTree , 2 , _ptTree1);
#line 2236 "cplus.met"
            }
#line 2236 "cplus.met"
            _retValue =_ptTree0;
#line 2236 "cplus.met"
            goto range_modifier_ident_ret;
#line 2236 "cplus.met"
        }
#line 2236 "cplus.met"
    } else {
#line 2236 "cplus.met"
#line 2238 "cplus.met"
#line 2239 "cplus.met"
        if (NPUSH_CALL_AFF_VERIF(completeName = ,_Tak(complete_class_name), 32, cplus)){
#line 2239 "cplus.met"
#line 2240 "cplus.met"
            {
#line 2240 "cplus.met"
                _retValue = completeName ;
#line 2240 "cplus.met"
                goto range_modifier_ident_ret;
#line 2240 "cplus.met"
                
#line 2240 "cplus.met"
            }
#line 2240 "cplus.met"
        }
#line 2240 "cplus.met"
#line 2240 "cplus.met"
    }
#line 2240 "cplus.met"
#line 2240 "cplus.met"
#line 2241 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2241 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 2241 "cplus.met"
return((PPTREE) 0);
#line 2241 "cplus.met"

#line 2241 "cplus.met"
range_modifier_ident_exit :
#line 2241 "cplus.met"

#line 2241 "cplus.met"
    _Debug = TRACE_RULE("range_modifier_ident",TRACE_EXIT,(PPTREE)0);
#line 2241 "cplus.met"
    _funcLevel--;
#line 2241 "cplus.met"
    return((PPTREE) -1) ;
#line 2241 "cplus.met"

#line 2241 "cplus.met"
range_modifier_ident_ret :
#line 2241 "cplus.met"
    
#line 2241 "cplus.met"
    _Debug = TRACE_RULE("range_modifier_ident",TRACE_RETURN,_retValue);
#line 2241 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2241 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 2241 "cplus.met"
    return _retValue ;
#line 2241 "cplus.met"
}
#line 2241 "cplus.met"

#line 2241 "cplus.met"
#line 966 "cplus.met"
PPTREE cplus::range_pragma ( int error_free)
#line 966 "cplus.met"
{
#line 966 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 966 "cplus.met"
    int _value,_nbPre = 0 ;
#line 966 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 966 "cplus.met"
    int _Debug = TRACE_RULE("range_pragma",TRACE_ENTER,(PPTREE)0);
#line 966 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 966 "cplus.met"
#line 967 "cplus.met"
    (tokenAhead == 8|| (LexPragma(),TRACE_LEX(1)));
#line 967 "cplus.met"
    if ( ! TERM_OR_META(PRAGMA_RANGE,"PRAGMA_RANGE") || !(CommTerm(),1)) {
#line 967 "cplus.met"
            TOKEN_EXIT(range_pragma_exit,"PRAGMA_RANGE")
#line 967 "cplus.met"
    } else {
#line 967 "cplus.met"
        tokenAhead = 0 ;
#line 967 "cplus.met"
    }
#line 967 "cplus.met"
#line 968 "cplus.met"
    (tokenAhead == 9|| (LexPragmaSmall(),TRACE_LEX(1)));
#line 968 "cplus.met"
    if ( ! TERM_OR_META(SMALL_PRAGMA_CONTENT,"SMALL_PRAGMA_CONTENT") || !(CommTerm(),1)) {
#line 968 "cplus.met"
            TOKEN_EXIT(range_pragma_exit,"SMALL_PRAGMA_CONTENT")
#line 968 "cplus.met"
    } else {
#line 968 "cplus.met"
        tokenAhead = 0 ;
#line 968 "cplus.met"
    }
#line 968 "cplus.met"
#line 969 "cplus.met"
     AnalyseRange(lexEl.string());
#line 969 "cplus.met"
#line 969 "cplus.met"
#line 969 "cplus.met"

#line 970 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 970 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 970 "cplus.met"
return((PPTREE) 0);
#line 970 "cplus.met"

#line 970 "cplus.met"
range_pragma_exit :
#line 970 "cplus.met"

#line 970 "cplus.met"
    _Debug = TRACE_RULE("range_pragma",TRACE_EXIT,(PPTREE)0);
#line 970 "cplus.met"
    _funcLevel--;
#line 970 "cplus.met"
    return((PPTREE) -1) ;
#line 970 "cplus.met"

#line 970 "cplus.met"
range_pragma_ret :
#line 970 "cplus.met"
    
#line 970 "cplus.met"
    _Debug = TRACE_RULE("range_pragma",TRACE_RETURN,_retValue);
#line 970 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 970 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 970 "cplus.met"
    return _retValue ;
#line 970 "cplus.met"
}
#line 970 "cplus.met"

#line 970 "cplus.met"
#line 3000 "cplus.met"
PPTREE cplus::relational_expression ( int error_free)
#line 3000 "cplus.met"
{
#line 3000 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3000 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3000 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3000 "cplus.met"
    int _Debug = TRACE_RULE("relational_expression",TRACE_ENTER,(PPTREE)0);
#line 3000 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3000 "cplus.met"
#line 3000 "cplus.met"
    PPTREE expTree = (PPTREE) 0;
#line 3000 "cplus.met"
#line 3002 "cplus.met"
    if ( (expTree=NQUICK_CALL(_Tak(shift_expression)(error_free), 137, cplus))== (PPTREE) -1 ) {
#line 3002 "cplus.met"
        MulFreeTree(1,expTree);
        PROG_EXIT(relational_expression_exit,"relational_expression")
#line 3002 "cplus.met"
    }
#line 3002 "cplus.met"
#line 3003 "cplus.met"
    while (((((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( INFEEGAL,"<=")) || 
#line 3003 "cplus.met"
            ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( SUPEEGAL,">="))) || 
#line 3003 "cplus.met"
           (((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( SUPE,">")))) || 
#line 3003 "cplus.met"
          ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( INFE,"<"))) { 
#line 3003 "cplus.met"
#line 3004 "cplus.met"
        (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3004 "cplus.met"
        switch( lexEl.Value) {
#line 3004 "cplus.met"
#line 3005 "cplus.met"
            case INFEEGAL : 
#line 3005 "cplus.met"
                tokenAhead = 0 ;
#line 3005 "cplus.met"
                CommTerm();
#line 3005 "cplus.met"
#line 3005 "cplus.met"
                {
#line 3005 "cplus.met"
                    PPTREE _ptTree0=0,_ptRes0=0;
#line 3005 "cplus.met"
                    _ptRes0= MakeTree(LEQU, 2);
#line 3005 "cplus.met"
                    ReplaceTree(_ptRes0, 1, expTree );
#line 3005 "cplus.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(shift_expression)(error_free), 137, cplus))== (PPTREE) -1 ) {
#line 3005 "cplus.met"
                        MulFreeTree(3,_ptRes0,_ptTree0,expTree);
                        PROG_EXIT(relational_expression_exit,"relational_expression")
#line 3005 "cplus.met"
                    }
#line 3005 "cplus.met"
                    ReplaceTree(_ptRes0, 2, _ptTree0);
#line 3005 "cplus.met"
                    expTree=_ptRes0;
#line 3005 "cplus.met"
                }
#line 3005 "cplus.met"
                break;
#line 3005 "cplus.met"
#line 3006 "cplus.met"
            case SUPEEGAL : 
#line 3006 "cplus.met"
                tokenAhead = 0 ;
#line 3006 "cplus.met"
                CommTerm();
#line 3006 "cplus.met"
#line 3006 "cplus.met"
                {
#line 3006 "cplus.met"
                    PPTREE _ptTree0=0,_ptRes0=0;
#line 3006 "cplus.met"
                    _ptRes0= MakeTree(GEQU, 2);
#line 3006 "cplus.met"
                    ReplaceTree(_ptRes0, 1, expTree );
#line 3006 "cplus.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(shift_expression)(error_free), 137, cplus))== (PPTREE) -1 ) {
#line 3006 "cplus.met"
                        MulFreeTree(3,_ptRes0,_ptTree0,expTree);
                        PROG_EXIT(relational_expression_exit,"relational_expression")
#line 3006 "cplus.met"
                    }
#line 3006 "cplus.met"
                    ReplaceTree(_ptRes0, 2, _ptTree0);
#line 3006 "cplus.met"
                    expTree=_ptRes0;
#line 3006 "cplus.met"
                }
#line 3006 "cplus.met"
                break;
#line 3006 "cplus.met"
#line 3007 "cplus.met"
            case SUPE : 
#line 3007 "cplus.met"
                tokenAhead = 0 ;
#line 3007 "cplus.met"
                CommTerm();
#line 3007 "cplus.met"
#line 3007 "cplus.met"
                {
#line 3007 "cplus.met"
                    PPTREE _ptTree0=0,_ptRes0=0;
#line 3007 "cplus.met"
                    _ptRes0= MakeTree(GT, 2);
#line 3007 "cplus.met"
                    ReplaceTree(_ptRes0, 1, expTree );
#line 3007 "cplus.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(shift_expression)(error_free), 137, cplus))== (PPTREE) -1 ) {
#line 3007 "cplus.met"
                        MulFreeTree(3,_ptRes0,_ptTree0,expTree);
                        PROG_EXIT(relational_expression_exit,"relational_expression")
#line 3007 "cplus.met"
                    }
#line 3007 "cplus.met"
                    ReplaceTree(_ptRes0, 2, _ptTree0);
#line 3007 "cplus.met"
                    expTree=_ptRes0;
#line 3007 "cplus.met"
                }
#line 3007 "cplus.met"
                break;
#line 3007 "cplus.met"
#line 3008 "cplus.met"
            case INFE : 
#line 3008 "cplus.met"
                tokenAhead = 0 ;
#line 3008 "cplus.met"
                CommTerm();
#line 3008 "cplus.met"
#line 3008 "cplus.met"
                {
#line 3008 "cplus.met"
                    PPTREE _ptTree0=0,_ptRes0=0;
#line 3008 "cplus.met"
                    _ptRes0= MakeTree(LT, 2);
#line 3008 "cplus.met"
                    ReplaceTree(_ptRes0, 1, expTree );
#line 3008 "cplus.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(shift_expression)(error_free), 137, cplus))== (PPTREE) -1 ) {
#line 3008 "cplus.met"
                        MulFreeTree(3,_ptRes0,_ptTree0,expTree);
                        PROG_EXIT(relational_expression_exit,"relational_expression")
#line 3008 "cplus.met"
                    }
#line 3008 "cplus.met"
                    ReplaceTree(_ptRes0, 2, _ptTree0);
#line 3008 "cplus.met"
                    expTree=_ptRes0;
#line 3008 "cplus.met"
                }
#line 3008 "cplus.met"
                break;
#line 3008 "cplus.met"
            default :
#line 3008 "cplus.met"
                MulFreeTree(1,expTree);
                CASE_EXIT(relational_expression_exit,"either <= or >= or > or <")
#line 3008 "cplus.met"
                break;
#line 3008 "cplus.met"
        }
#line 3008 "cplus.met"
    } 
#line 3008 "cplus.met"
#line 3010 "cplus.met"
    {
#line 3010 "cplus.met"
        _retValue = expTree ;
#line 3010 "cplus.met"
        goto relational_expression_ret;
#line 3010 "cplus.met"
        
#line 3010 "cplus.met"
    }
#line 3010 "cplus.met"
#line 3010 "cplus.met"
#line 3010 "cplus.met"

#line 3011 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3011 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 3011 "cplus.met"
return((PPTREE) 0);
#line 3011 "cplus.met"

#line 3011 "cplus.met"
relational_expression_exit :
#line 3011 "cplus.met"

#line 3011 "cplus.met"
    _Debug = TRACE_RULE("relational_expression",TRACE_EXIT,(PPTREE)0);
#line 3011 "cplus.met"
    _funcLevel--;
#line 3011 "cplus.met"
    return((PPTREE) -1) ;
#line 3011 "cplus.met"

#line 3011 "cplus.met"
relational_expression_ret :
#line 3011 "cplus.met"
    
#line 3011 "cplus.met"
    _Debug = TRACE_RULE("relational_expression",TRACE_RETURN,_retValue);
#line 3011 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3011 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 3011 "cplus.met"
    return _retValue ;
#line 3011 "cplus.met"
}
#line 3011 "cplus.met"

#line 3011 "cplus.met"
#line 1706 "cplus.met"
PPTREE cplus::sc_specifier ( int error_free)
#line 1706 "cplus.met"
{
#line 1706 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 1706 "cplus.met"
    int _value,_nbPre = 0 ;
#line 1706 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 1706 "cplus.met"
    int _Debug = TRACE_RULE("sc_specifier",TRACE_ENTER,(PPTREE)0);
#line 1706 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 1706 "cplus.met"
#line 1707 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 1707 "cplus.met"
    switch( lexEl.Value) {
#line 1707 "cplus.met"
#line 1708 "cplus.met"
        case AUTO : 
#line 1708 "cplus.met"
#line 1708 "cplus.met"
            {
#line 1708 "cplus.met"
                PPTREE _ptTree0=0;
#line 1708 "cplus.met"
                (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 1708 "cplus.met"
                if (  !SEE_TOKEN( AUTO,"auto") || !(_ptTree0 = CommString(lexEl.string()))) {
#line 1708 "cplus.met"
                    MulFreeTree(1,_ptTree0);
                    TOKEN_EXIT(sc_specifier_exit,"auto")
#line 1708 "cplus.met"
                } else {
#line 1708 "cplus.met"
                    tokenAhead = 0 ;
#line 1708 "cplus.met"
                }
#line 1708 "cplus.met"
                _retValue =_ptTree0;
#line 1708 "cplus.met"
                goto sc_specifier_ret;
#line 1708 "cplus.met"
            }
#line 1708 "cplus.met"
            break;
#line 1708 "cplus.met"
#line 1709 "cplus.met"
        case STATIC : 
#line 1709 "cplus.met"
#line 1709 "cplus.met"
            {
#line 1709 "cplus.met"
                PPTREE _ptTree0=0;
#line 1709 "cplus.met"
                (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 1709 "cplus.met"
                if (  !SEE_TOKEN( STATIC,"static") || !(_ptTree0 = CommString(lexEl.string()))) {
#line 1709 "cplus.met"
                    MulFreeTree(1,_ptTree0);
                    TOKEN_EXIT(sc_specifier_exit,"static")
#line 1709 "cplus.met"
                } else {
#line 1709 "cplus.met"
                    tokenAhead = 0 ;
#line 1709 "cplus.met"
                }
#line 1709 "cplus.met"
                _retValue =_ptTree0;
#line 1709 "cplus.met"
                goto sc_specifier_ret;
#line 1709 "cplus.met"
            }
#line 1709 "cplus.met"
            break;
#line 1709 "cplus.met"
#line 1710 "cplus.met"
        case EXTERN : 
#line 1710 "cplus.met"
#line 1710 "cplus.met"
            {
#line 1710 "cplus.met"
                PPTREE _ptTree0=0;
#line 1710 "cplus.met"
                (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 1710 "cplus.met"
                if (  !SEE_TOKEN( EXTERN,"extern") || !(_ptTree0 = CommString(lexEl.string()))) {
#line 1710 "cplus.met"
                    MulFreeTree(1,_ptTree0);
                    TOKEN_EXIT(sc_specifier_exit,"extern")
#line 1710 "cplus.met"
                } else {
#line 1710 "cplus.met"
                    tokenAhead = 0 ;
#line 1710 "cplus.met"
                }
#line 1710 "cplus.met"
                _retValue =_ptTree0;
#line 1710 "cplus.met"
                goto sc_specifier_ret;
#line 1710 "cplus.met"
            }
#line 1710 "cplus.met"
            break;
#line 1710 "cplus.met"
#line 1711 "cplus.met"
        case REGISTER : 
#line 1711 "cplus.met"
#line 1711 "cplus.met"
            {
#line 1711 "cplus.met"
                PPTREE _ptTree0=0;
#line 1711 "cplus.met"
                (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 1711 "cplus.met"
                if (  !SEE_TOKEN( REGISTER,"register") || !(_ptTree0 = CommString(lexEl.string()))) {
#line 1711 "cplus.met"
                    MulFreeTree(1,_ptTree0);
                    TOKEN_EXIT(sc_specifier_exit,"register")
#line 1711 "cplus.met"
                } else {
#line 1711 "cplus.met"
                    tokenAhead = 0 ;
#line 1711 "cplus.met"
                }
#line 1711 "cplus.met"
                _retValue =_ptTree0;
#line 1711 "cplus.met"
                goto sc_specifier_ret;
#line 1711 "cplus.met"
            }
#line 1711 "cplus.met"
            break;
#line 1711 "cplus.met"
#line 1711 "cplus.met"
        default : 
#line 1711 "cplus.met"
#line 1711 "cplus.met"
            break;
#line 1711 "cplus.met"
    }
#line 1711 "cplus.met"
#line 1711 "cplus.met"
#line 1713 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 1713 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 1713 "cplus.met"
return((PPTREE) 0);
#line 1713 "cplus.met"

#line 1713 "cplus.met"
sc_specifier_exit :
#line 1713 "cplus.met"

#line 1713 "cplus.met"
    _Debug = TRACE_RULE("sc_specifier",TRACE_EXIT,(PPTREE)0);
#line 1713 "cplus.met"
    _funcLevel--;
#line 1713 "cplus.met"
    return((PPTREE) -1) ;
#line 1713 "cplus.met"

#line 1713 "cplus.met"
sc_specifier_ret :
#line 1713 "cplus.met"
    
#line 1713 "cplus.met"
    _Debug = TRACE_RULE("sc_specifier",TRACE_RETURN,_retValue);
#line 1713 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 1713 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 1713 "cplus.met"
    return _retValue ;
#line 1713 "cplus.met"
}
#line 1713 "cplus.met"

#line 1713 "cplus.met"
#line 3013 "cplus.met"
PPTREE cplus::shift_expression ( int error_free)
#line 3013 "cplus.met"
{
#line 3013 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3013 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3013 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3013 "cplus.met"
    int _Debug = TRACE_RULE("shift_expression",TRACE_ENTER,(PPTREE)0);
#line 3013 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3013 "cplus.met"
#line 3013 "cplus.met"
    PPTREE expTree = (PPTREE) 0;
#line 3013 "cplus.met"
#line 3015 "cplus.met"
    if ( (expTree=NQUICK_CALL(_Tak(additive_expression)(error_free), 3, cplus))== (PPTREE) -1 ) {
#line 3015 "cplus.met"
        MulFreeTree(1,expTree);
        PROG_EXIT(shift_expression_exit,"shift_expression")
#line 3015 "cplus.met"
    }
#line 3015 "cplus.met"
#line 3016 "cplus.met"
    while (((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( INFEINFE,"<<")) || 
#line 3016 "cplus.met"
          ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( SUPESUPE,">>"))) { 
#line 3016 "cplus.met"
#line 3017 "cplus.met"
        (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3017 "cplus.met"
        switch( lexEl.Value) {
#line 3017 "cplus.met"
#line 3018 "cplus.met"
            case INFEINFE : 
#line 3018 "cplus.met"
                tokenAhead = 0 ;
#line 3018 "cplus.met"
                CommTerm();
#line 3018 "cplus.met"
#line 3018 "cplus.met"
                {
#line 3018 "cplus.met"
                    PPTREE _ptTree0=0,_ptRes0=0;
#line 3018 "cplus.met"
                    _ptRes0= MakeTree(LSHI, 2);
#line 3018 "cplus.met"
                    ReplaceTree(_ptRes0, 1, expTree );
#line 3018 "cplus.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(additive_expression)(error_free), 3, cplus))== (PPTREE) -1 ) {
#line 3018 "cplus.met"
                        MulFreeTree(3,_ptRes0,_ptTree0,expTree);
                        PROG_EXIT(shift_expression_exit,"shift_expression")
#line 3018 "cplus.met"
                    }
#line 3018 "cplus.met"
                    ReplaceTree(_ptRes0, 2, _ptTree0);
#line 3018 "cplus.met"
                    expTree=_ptRes0;
#line 3018 "cplus.met"
                }
#line 3018 "cplus.met"
                break;
#line 3018 "cplus.met"
#line 3019 "cplus.met"
            case SUPESUPE : 
#line 3019 "cplus.met"
                tokenAhead = 0 ;
#line 3019 "cplus.met"
                CommTerm();
#line 3019 "cplus.met"
#line 3019 "cplus.met"
                {
#line 3019 "cplus.met"
                    PPTREE _ptTree0=0,_ptRes0=0;
#line 3019 "cplus.met"
                    _ptRes0= MakeTree(RSHI, 2);
#line 3019 "cplus.met"
                    ReplaceTree(_ptRes0, 1, expTree );
#line 3019 "cplus.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(additive_expression)(error_free), 3, cplus))== (PPTREE) -1 ) {
#line 3019 "cplus.met"
                        MulFreeTree(3,_ptRes0,_ptTree0,expTree);
                        PROG_EXIT(shift_expression_exit,"shift_expression")
#line 3019 "cplus.met"
                    }
#line 3019 "cplus.met"
                    ReplaceTree(_ptRes0, 2, _ptTree0);
#line 3019 "cplus.met"
                    expTree=_ptRes0;
#line 3019 "cplus.met"
                }
#line 3019 "cplus.met"
                break;
#line 3019 "cplus.met"
            default :
#line 3019 "cplus.met"
                MulFreeTree(1,expTree);
                CASE_EXIT(shift_expression_exit,"either << or >>")
#line 3019 "cplus.met"
                break;
#line 3019 "cplus.met"
        }
#line 3019 "cplus.met"
    } 
#line 3019 "cplus.met"
#line 3021 "cplus.met"
    {
#line 3021 "cplus.met"
        _retValue = expTree ;
#line 3021 "cplus.met"
        goto shift_expression_ret;
#line 3021 "cplus.met"
        
#line 3021 "cplus.met"
    }
#line 3021 "cplus.met"
#line 3021 "cplus.met"
#line 3021 "cplus.met"

#line 3022 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3022 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 3022 "cplus.met"
return((PPTREE) 0);
#line 3022 "cplus.met"

#line 3022 "cplus.met"
shift_expression_exit :
#line 3022 "cplus.met"

#line 3022 "cplus.met"
    _Debug = TRACE_RULE("shift_expression",TRACE_EXIT,(PPTREE)0);
#line 3022 "cplus.met"
    _funcLevel--;
#line 3022 "cplus.met"
    return((PPTREE) -1) ;
#line 3022 "cplus.met"

#line 3022 "cplus.met"
shift_expression_ret :
#line 3022 "cplus.met"
    
#line 3022 "cplus.met"
    _Debug = TRACE_RULE("shift_expression",TRACE_RETURN,_retValue);
#line 3022 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3022 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 3022 "cplus.met"
    return _retValue ;
#line 3022 "cplus.met"
}
#line 3022 "cplus.met"

#line 3022 "cplus.met"
#line 2302 "cplus.met"
PPTREE cplus::short_long_int_char ( int error_free)
#line 2302 "cplus.met"
{
#line 2302 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 2302 "cplus.met"
    int _value,_nbPre = 0 ;
#line 2302 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 2302 "cplus.met"
    int _Debug = TRACE_RULE("short_long_int_char",TRACE_ENTER,(PPTREE)0);
#line 2302 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 2302 "cplus.met"
#line 2303 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2303 "cplus.met"
    switch( lexEl.Value) {
#line 2303 "cplus.met"
#line 2304 "cplus.met"
        case INT : 
#line 2304 "cplus.met"
            tokenAhead = 0 ;
#line 2304 "cplus.met"
            CommTerm();
#line 2304 "cplus.met"
#line 2304 "cplus.met"
            {
#line 2304 "cplus.met"
                PPTREE _ptTree0=0;
#line 2304 "cplus.met"
                {
#line 2304 "cplus.met"
                    PPTREE _ptRes1=0;
#line 2304 "cplus.met"
                    _ptRes1= MakeTree(TINT, 0);
#line 2304 "cplus.met"
                    _ptTree0=_ptRes1;
#line 2304 "cplus.met"
                }
#line 2304 "cplus.met"
                _retValue =_ptTree0;
#line 2304 "cplus.met"
                goto short_long_int_char_ret;
#line 2304 "cplus.met"
            }
#line 2304 "cplus.met"
            break;
#line 2304 "cplus.met"
#line 2305 "cplus.met"
        case CHAR : 
#line 2305 "cplus.met"
            tokenAhead = 0 ;
#line 2305 "cplus.met"
            CommTerm();
#line 2305 "cplus.met"
#line 2305 "cplus.met"
            {
#line 2305 "cplus.met"
                PPTREE _ptTree0=0;
#line 2305 "cplus.met"
                {
#line 2305 "cplus.met"
                    PPTREE _ptRes1=0;
#line 2305 "cplus.met"
                    _ptRes1= MakeTree(TCHAR, 0);
#line 2305 "cplus.met"
                    _ptTree0=_ptRes1;
#line 2305 "cplus.met"
                }
#line 2305 "cplus.met"
                _retValue =_ptTree0;
#line 2305 "cplus.met"
                goto short_long_int_char_ret;
#line 2305 "cplus.met"
            }
#line 2305 "cplus.met"
            break;
#line 2305 "cplus.met"
#line 2306 "cplus.met"
        case LONG : 
#line 2306 "cplus.met"
#line 2306 "cplus.met"
            {
#line 2306 "cplus.met"
                PPTREE _ptTree0=0;
#line 2306 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(long_type)(error_free), 99, cplus))== (PPTREE) -1 ) {
#line 2306 "cplus.met"
                    MulFreeTree(1,_ptTree0);
                    PROG_EXIT(short_long_int_char_exit,"short_long_int_char")
#line 2306 "cplus.met"
                }
#line 2306 "cplus.met"
                _retValue =_ptTree0;
#line 2306 "cplus.met"
                goto short_long_int_char_ret;
#line 2306 "cplus.met"
            }
#line 2306 "cplus.met"
            break;
#line 2306 "cplus.met"
#line 2307 "cplus.met"
        case SHORT : 
#line 2307 "cplus.met"
            tokenAhead = 0 ;
#line 2307 "cplus.met"
            CommTerm();
#line 2307 "cplus.met"
#line 2308 "cplus.met"
            if (inside_long){
#line 2308 "cplus.met"
#line 2309 "cplus.met"
                
#line 2309 "cplus.met"
                LEX_EXIT ("",0);
#line 2309 "cplus.met"
                goto short_long_int_char_exit;
#line 2309 "cplus.met"
#line 2309 "cplus.met"
            } else {
#line 2309 "cplus.met"
#line 2311 "cplus.met"
#line 2312 "cplus.met"
                (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2312 "cplus.met"
                switch( lexEl.Value) {
#line 2312 "cplus.met"
#line 2313 "cplus.met"
                    case INT : 
#line 2313 "cplus.met"
                        tokenAhead = 0 ;
#line 2313 "cplus.met"
                        CommTerm();
#line 2313 "cplus.met"
#line 2313 "cplus.met"
                        {
#line 2313 "cplus.met"
                            PPTREE _ptTree0=0;
#line 2313 "cplus.met"
                            {
#line 2313 "cplus.met"
                                PPTREE _ptTree1=0,_ptRes1=0;
#line 2313 "cplus.met"
                                _ptRes1= MakeTree(TSHORT, 1);
#line 2313 "cplus.met"
                                {
#line 2313 "cplus.met"
                                    PPTREE _ptRes2=0;
#line 2313 "cplus.met"
                                    _ptRes2= MakeTree(TINT, 0);
#line 2313 "cplus.met"
                                    _ptTree1=_ptRes2;
#line 2313 "cplus.met"
                                }
#line 2313 "cplus.met"
                                ReplaceTree(_ptRes1, 1, _ptTree1);
#line 2313 "cplus.met"
                                _ptTree0=_ptRes1;
#line 2313 "cplus.met"
                            }
#line 2313 "cplus.met"
                            _retValue =_ptTree0;
#line 2313 "cplus.met"
                            goto short_long_int_char_ret;
#line 2313 "cplus.met"
                        }
#line 2313 "cplus.met"
                        break;
#line 2313 "cplus.met"
#line 2314 "cplus.met"
                    default : 
#line 2314 "cplus.met"
#line 2314 "cplus.met"
                        {
#line 2314 "cplus.met"
                            PPTREE _ptTree0=0;
#line 2314 "cplus.met"
                            {
#line 2314 "cplus.met"
                                PPTREE _ptRes1=0;
#line 2314 "cplus.met"
                                _ptRes1= MakeTree(TSHORT, 1);
#line 2314 "cplus.met"
                                _ptTree0=_ptRes1;
#line 2314 "cplus.met"
                            }
#line 2314 "cplus.met"
                            _retValue =_ptTree0;
#line 2314 "cplus.met"
                            goto short_long_int_char_ret;
#line 2314 "cplus.met"
                        }
#line 2314 "cplus.met"
                        break;
#line 2314 "cplus.met"
                }
#line 2314 "cplus.met"
#line 2314 "cplus.met"
            }
#line 2314 "cplus.met"
            break;
#line 2314 "cplus.met"
#line 2317 "cplus.met"
        case SIGNED : 
#line 2317 "cplus.met"
#line 2317 "cplus.met"
            {
#line 2317 "cplus.met"
                PPTREE _ptTree0=0;
#line 2317 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(signed_type)(error_free), 139, cplus))== (PPTREE) -1 ) {
#line 2317 "cplus.met"
                    MulFreeTree(1,_ptTree0);
                    PROG_EXIT(short_long_int_char_exit,"short_long_int_char")
#line 2317 "cplus.met"
                }
#line 2317 "cplus.met"
                _retValue =_ptTree0;
#line 2317 "cplus.met"
                goto short_long_int_char_ret;
#line 2317 "cplus.met"
            }
#line 2317 "cplus.met"
            break;
#line 2317 "cplus.met"
#line 2318 "cplus.met"
        case UNSIGNED : 
#line 2318 "cplus.met"
#line 2318 "cplus.met"
            {
#line 2318 "cplus.met"
                PPTREE _ptTree0=0;
#line 2318 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(unsigned_type)(error_free), 162, cplus))== (PPTREE) -1 ) {
#line 2318 "cplus.met"
                    MulFreeTree(1,_ptTree0);
                    PROG_EXIT(short_long_int_char_exit,"short_long_int_char")
#line 2318 "cplus.met"
                }
#line 2318 "cplus.met"
                _retValue =_ptTree0;
#line 2318 "cplus.met"
                goto short_long_int_char_ret;
#line 2318 "cplus.met"
            }
#line 2318 "cplus.met"
            break;
#line 2318 "cplus.met"
        default :
#line 2318 "cplus.met"
            CASE_EXIT(short_long_int_char_exit,"either int or char or long or short or signed or unsigned")
#line 2318 "cplus.met"
            break;
#line 2318 "cplus.met"
    }
#line 2318 "cplus.met"
#line 2318 "cplus.met"
#line 2319 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2319 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 2319 "cplus.met"
return((PPTREE) 0);
#line 2319 "cplus.met"

#line 2319 "cplus.met"
short_long_int_char_exit :
#line 2319 "cplus.met"

#line 2319 "cplus.met"
    _Debug = TRACE_RULE("short_long_int_char",TRACE_EXIT,(PPTREE)0);
#line 2319 "cplus.met"
    _funcLevel--;
#line 2319 "cplus.met"
    return((PPTREE) -1) ;
#line 2319 "cplus.met"

#line 2319 "cplus.met"
short_long_int_char_ret :
#line 2319 "cplus.met"
    
#line 2319 "cplus.met"
    _Debug = TRACE_RULE("short_long_int_char",TRACE_RETURN,_retValue);
#line 2319 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2319 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 2319 "cplus.met"
    return _retValue ;
#line 2319 "cplus.met"
}
#line 2319 "cplus.met"

#line 2319 "cplus.met"
#line 2322 "cplus.met"
PPTREE cplus::signed_type ( int error_free)
#line 2322 "cplus.met"
{
#line 2322 "cplus.met"
    int  _oldinside_signed = inside_signed;
#line 2322 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 2322 "cplus.met"
    int _value,_nbPre = 0 ;
#line 2322 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 2322 "cplus.met"
    int _Debug = TRACE_RULE("signed_type",TRACE_ENTER,(PPTREE)0);
#line 2322 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 2322 "cplus.met"
#line 2322 "cplus.met"
    PPTREE retTree = (PPTREE) 0;
#line 2322 "cplus.met"
#line 2324 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2324 "cplus.met"
    if (  !SEE_TOKEN( SIGNED,"signed") || !(CommTerm(),1)) {
#line 2324 "cplus.met"
        MulFreeTree(1,retTree);
        TOKEN_EXIT(signed_type_exit,"signed")
#line 2324 "cplus.met"
    } else {
#line 2324 "cplus.met"
        tokenAhead = 0 ;
#line 2324 "cplus.met"
    }
#line 2324 "cplus.met"
#line 2325 "cplus.met"
    {
#line 2325 "cplus.met"
        inside_signed = 1 ;
#line 2325 "cplus.met"
#line 2326 "cplus.met"
#line 2327 "cplus.met"
        if (NPUSH_CALL_AFF_VERIF(retTree = ,_Tak(short_long_int_char), 138, cplus)){
#line 2327 "cplus.met"
#line 2328 "cplus.met"
            {
#line 2328 "cplus.met"
                PPTREE _ptTree0=0;
#line 2328 "cplus.met"
                {
#line 2328 "cplus.met"
                    PPTREE _ptRes1=0;
#line 2328 "cplus.met"
                    _ptRes1= MakeTree(TSIGNED, 1);
#line 2328 "cplus.met"
                    ReplaceTree(_ptRes1, 1, retTree );
#line 2328 "cplus.met"
                    _ptTree0=_ptRes1;
#line 2328 "cplus.met"
                }
#line 2328 "cplus.met"
                _retValue =_ptTree0;
#line 2328 "cplus.met"
                goto signed_type_ret;
#line 2328 "cplus.met"
            }
#line 2328 "cplus.met"
        } else {
#line 2328 "cplus.met"
#line 2330 "cplus.met"
            {
#line 2330 "cplus.met"
                PPTREE _ptTree0=0;
#line 2330 "cplus.met"
                {
#line 2330 "cplus.met"
                    PPTREE _ptRes1=0;
#line 2330 "cplus.met"
                    _ptRes1= MakeTree(TSIGNED, 1);
#line 2330 "cplus.met"
                    _ptTree0=_ptRes1;
#line 2330 "cplus.met"
                }
#line 2330 "cplus.met"
                _retValue =_ptTree0;
#line 2330 "cplus.met"
                goto signed_type_ret;
#line 2330 "cplus.met"
            }
#line 2330 "cplus.met"
        }
#line 2330 "cplus.met"
#line 2330 "cplus.met"
        inside_signed =  _oldinside_signed;
#line 2330 "cplus.met"
    }
#line 2330 "cplus.met"
#line 2330 "cplus.met"
#line 2331 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2331 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 2331 "cplus.met"
inside_signed =  _oldinside_signed;
#line 2331 "cplus.met"
return((PPTREE) 0);
#line 2331 "cplus.met"

#line 2331 "cplus.met"
signed_type_exit :
#line 2331 "cplus.met"

#line 2331 "cplus.met"
    _Debug = TRACE_RULE("signed_type",TRACE_EXIT,(PPTREE)0);
#line 2331 "cplus.met"
    _funcLevel--;
#line 2331 "cplus.met"
    inside_signed =  _oldinside_signed;
#line 2331 "cplus.met"
    return((PPTREE) -1) ;
#line 2331 "cplus.met"

#line 2331 "cplus.met"
signed_type_ret :
#line 2331 "cplus.met"
    
#line 2331 "cplus.met"
    _Debug = TRACE_RULE("signed_type",TRACE_RETURN,_retValue);
#line 2331 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2331 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 2331 "cplus.met"
    inside_signed =  _oldinside_signed;
#line 2331 "cplus.met"
    return _retValue ;
#line 2331 "cplus.met"
}
#line 2331 "cplus.met"

#line 2331 "cplus.met"
#line 2045 "cplus.met"
PPTREE cplus::simple_ident ( int error_free)
#line 2045 "cplus.met"
{
#line 2045 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 2045 "cplus.met"
    int _value,_nbPre = 0 ;
#line 2045 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 2045 "cplus.met"
    int _Debug = TRACE_RULE("simple_ident",TRACE_ENTER,(PPTREE)0);
#line 2045 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 2045 "cplus.met"
#line 2046 "cplus.met"
    {
#line 2046 "cplus.met"
        PPTREE _ptTree0=0;
#line 2046 "cplus.met"
        {
#line 2046 "cplus.met"
            PPTREE _ptTree1=0,_ptRes1=0;
#line 2046 "cplus.met"
            _ptRes1= MakeTree(IDENT, 1);
#line 2046 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2046 "cplus.met"
            if ( ! TERM_OR_META(IDENT,"IDENT") || !(BUILD_TERM_META(_ptTree1))) {
#line 2046 "cplus.met"
                MulFreeTree(3,_ptRes1,_ptTree1,_ptTree0);
                TOKEN_EXIT(simple_ident_exit,"IDENT")
#line 2046 "cplus.met"
            } else {
#line 2046 "cplus.met"
                tokenAhead = 0 ;
#line 2046 "cplus.met"
            }
#line 2046 "cplus.met"
            ReplaceTree(_ptRes1, 1, _ptTree1);
#line 2046 "cplus.met"
            _ptTree0=_ptRes1;
#line 2046 "cplus.met"
        }
#line 2046 "cplus.met"
        _retValue =_ptTree0;
#line 2046 "cplus.met"
        goto simple_ident_ret;
#line 2046 "cplus.met"
    }
#line 2046 "cplus.met"
#line 2046 "cplus.met"
#line 2046 "cplus.met"

#line 2047 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2047 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 2047 "cplus.met"
return((PPTREE) 0);
#line 2047 "cplus.met"

#line 2047 "cplus.met"
simple_ident_exit :
#line 2047 "cplus.met"

#line 2047 "cplus.met"
    _Debug = TRACE_RULE("simple_ident",TRACE_EXIT,(PPTREE)0);
#line 2047 "cplus.met"
    _funcLevel--;
#line 2047 "cplus.met"
    return((PPTREE) -1) ;
#line 2047 "cplus.met"

#line 2047 "cplus.met"
simple_ident_ret :
#line 2047 "cplus.met"
    
#line 2047 "cplus.met"
    _Debug = TRACE_RULE("simple_ident",TRACE_RETURN,_retValue);
#line 2047 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2047 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 2047 "cplus.met"
    return _retValue ;
#line 2047 "cplus.met"
}
#line 2047 "cplus.met"

#line 2047 "cplus.met"
#line 2273 "cplus.met"
PPTREE cplus::simple_type ( int error_free)
#line 2273 "cplus.met"
{
#line 2273 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 2273 "cplus.met"
    int _value,_nbPre = 0 ;
#line 2273 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 2273 "cplus.met"
    int _Debug = TRACE_RULE("simple_type",TRACE_ENTER,(PPTREE)0);
#line 2273 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 2273 "cplus.met"
#line 2273 "cplus.met"
    PPTREE valTree = (PPTREE) 0;
#line 2273 "cplus.met"
#line 2275 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2275 "cplus.met"
    switch( lexEl.Value) {
#line 2275 "cplus.met"
#line 2276 "cplus.met"
        case TYPENAME : 
#line 2276 "cplus.met"
            tokenAhead = 0 ;
#line 2276 "cplus.met"
            CommTerm();
#line 2276 "cplus.met"
#line 2277 "cplus.met"
            if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(POINPOINPOIN,"...") && (tokenAhead = 0,CommTerm(),1)){
#line 2277 "cplus.met"
#line 2278 "cplus.met"
                {
#line 2278 "cplus.met"
                    PPTREE _ptTree0=0;
#line 2278 "cplus.met"
                    {
#line 2278 "cplus.met"
                        PPTREE _ptTree1=0,_ptRes1=0;
#line 2278 "cplus.met"
                        _ptRes1= MakeTree(TYPENAME, 1);
#line 2278 "cplus.met"
                        {
#line 2278 "cplus.met"
                            PPTREE _ptTree2=0,_ptRes2=0;
#line 2278 "cplus.met"
                            _ptRes2= MakeTree(TYP_VARIADIC, 1);
#line 2278 "cplus.met"
                            {
#line 2278 "cplus.met"
                                PPTREE _ptTree3=0,_ptRes3=0;
#line 2278 "cplus.met"
                                _ptRes3= MakeTree(TIDENT, 1);
#line 2278 "cplus.met"
                                if ( (_ptTree3=NQUICK_CALL(_Tak(complete_class_name)(error_free), 32, cplus))== (PPTREE) -1 ) {
#line 2278 "cplus.met"
                                    MulFreeTree(8,_ptRes3,_ptTree3,_ptRes2,_ptTree2,_ptRes1,_ptTree1,_ptTree0,valTree);
                                    PROG_EXIT(simple_type_exit,"simple_type")
#line 2278 "cplus.met"
                                }
#line 2278 "cplus.met"
                                ReplaceTree(_ptRes3, 1, _ptTree3);
#line 2278 "cplus.met"
                                _ptTree2=_ptRes3;
#line 2278 "cplus.met"
                            }
#line 2278 "cplus.met"
                            ReplaceTree(_ptRes2, 1, _ptTree2);
#line 2278 "cplus.met"
                            _ptTree1=_ptRes2;
#line 2278 "cplus.met"
                        }
#line 2278 "cplus.met"
                        ReplaceTree(_ptRes1, 1, _ptTree1);
#line 2278 "cplus.met"
                        _ptTree0=_ptRes1;
#line 2278 "cplus.met"
                    }
#line 2278 "cplus.met"
                    _retValue =_ptTree0;
#line 2278 "cplus.met"
                    goto simple_type_ret;
#line 2278 "cplus.met"
                }
#line 2278 "cplus.met"
            } else {
#line 2278 "cplus.met"
#line 2280 "cplus.met"
                {
#line 2280 "cplus.met"
                    PPTREE _ptTree0=0;
#line 2280 "cplus.met"
                    {
#line 2280 "cplus.met"
                        PPTREE _ptTree1=0,_ptRes1=0;
#line 2280 "cplus.met"
                        _ptRes1= MakeTree(TYPENAME, 1);
#line 2280 "cplus.met"
                        {
#line 2280 "cplus.met"
                            PPTREE _ptTree2=0,_ptRes2=0;
#line 2280 "cplus.met"
                            _ptRes2= MakeTree(TIDENT, 1);
#line 2280 "cplus.met"
                            if ( (_ptTree2=NQUICK_CALL(_Tak(complete_class_name)(error_free), 32, cplus))== (PPTREE) -1 ) {
#line 2280 "cplus.met"
                                MulFreeTree(6,_ptRes2,_ptTree2,_ptRes1,_ptTree1,_ptTree0,valTree);
                                PROG_EXIT(simple_type_exit,"simple_type")
#line 2280 "cplus.met"
                            }
#line 2280 "cplus.met"
                            ReplaceTree(_ptRes2, 1, _ptTree2);
#line 2280 "cplus.met"
                            _ptTree1=_ptRes2;
#line 2280 "cplus.met"
                        }
#line 2280 "cplus.met"
                        ReplaceTree(_ptRes1, 1, _ptTree1);
#line 2280 "cplus.met"
                        _ptTree0=_ptRes1;
#line 2280 "cplus.met"
                    }
#line 2280 "cplus.met"
                    _retValue =_ptTree0;
#line 2280 "cplus.met"
                    goto simple_type_ret;
#line 2280 "cplus.met"
                }
#line 2280 "cplus.met"
            }
#line 2280 "cplus.met"
            break;
#line 2280 "cplus.met"
#line 2281 "cplus.met"
        case CLASS : 
#line 2281 "cplus.met"
            tokenAhead = 0 ;
#line 2281 "cplus.met"
            CommTerm();
#line 2281 "cplus.met"
#line 2281 "cplus.met"
            {
#line 2281 "cplus.met"
                PPTREE _ptTree0=0;
#line 2281 "cplus.met"
                {
#line 2281 "cplus.met"
                    PPTREE _ptTree1=0,_ptRes1=0;
#line 2281 "cplus.met"
                    _ptRes1= MakeTree(CLASSNAME, 1);
#line 2281 "cplus.met"
                    {
#line 2281 "cplus.met"
                        PPTREE _ptTree2=0,_ptRes2=0;
#line 2281 "cplus.met"
                        _ptRes2= MakeTree(TIDENT, 1);
#line 2281 "cplus.met"
                        if ( (_ptTree2=NQUICK_CALL(_Tak(complete_class_name)(error_free), 32, cplus))== (PPTREE) -1 ) {
#line 2281 "cplus.met"
                            MulFreeTree(6,_ptRes2,_ptTree2,_ptRes1,_ptTree1,_ptTree0,valTree);
                            PROG_EXIT(simple_type_exit,"simple_type")
#line 2281 "cplus.met"
                        }
#line 2281 "cplus.met"
                        ReplaceTree(_ptRes2, 1, _ptTree2);
#line 2281 "cplus.met"
                        _ptTree1=_ptRes2;
#line 2281 "cplus.met"
                    }
#line 2281 "cplus.met"
                    ReplaceTree(_ptRes1, 1, _ptTree1);
#line 2281 "cplus.met"
                    _ptTree0=_ptRes1;
#line 2281 "cplus.met"
                }
#line 2281 "cplus.met"
                _retValue =_ptTree0;
#line 2281 "cplus.met"
                goto simple_type_ret;
#line 2281 "cplus.met"
            }
#line 2281 "cplus.met"
            break;
#line 2281 "cplus.met"
#line 2282 "cplus.met"
        case DECLTYPE : 
#line 2282 "cplus.met"
            tokenAhead = 0 ;
#line 2282 "cplus.met"
            CommTerm();
#line 2282 "cplus.met"
#line 2283 "cplus.met"
#line 2284 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2284 "cplus.met"
            if (  !SEE_TOKEN( POUV,"(") || !(CommTerm(),1)) {
#line 2284 "cplus.met"
                MulFreeTree(1,valTree);
                TOKEN_EXIT(simple_type_exit,"(")
#line 2284 "cplus.met"
            } else {
#line 2284 "cplus.met"
                tokenAhead = 0 ;
#line 2284 "cplus.met"
            }
#line 2284 "cplus.met"
#line 2285 "cplus.met"
            if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(AUTO,"auto") && (tokenAhead = 0,CommTerm(),1)){
#line 2285 "cplus.met"
#line 2286 "cplus.met"
                {
#line 2286 "cplus.met"
                    PPTREE _ptTree0=0,_ptRes0=0;
#line 2286 "cplus.met"
                    _ptRes0= MakeTree(DECL_TYPE, 1);
#line 2286 "cplus.met"
                    {
#line 2286 "cplus.met"
                        PPTREE _ptRes1=0;
#line 2286 "cplus.met"
                        _ptRes1= MakeTree(AUTO, 0);
#line 2286 "cplus.met"
                        _ptTree0=_ptRes1;
#line 2286 "cplus.met"
                    }
#line 2286 "cplus.met"
                    ReplaceTree(_ptRes0, 1, _ptTree0);
#line 2286 "cplus.met"
                    valTree=_ptRes0;
#line 2286 "cplus.met"
                }
#line 2286 "cplus.met"
            } else {
#line 2286 "cplus.met"
#line 2288 "cplus.met"
                {
#line 2288 "cplus.met"
                    PPTREE _ptTree0=0,_ptRes0=0;
#line 2288 "cplus.met"
                    _ptRes0= MakeTree(DECL_TYPE, 1);
#line 2288 "cplus.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(postfix_expression)(error_free), 118, cplus))== (PPTREE) -1 ) {
#line 2288 "cplus.met"
                        MulFreeTree(3,_ptRes0,_ptTree0,valTree);
                        PROG_EXIT(simple_type_exit,"simple_type")
#line 2288 "cplus.met"
                    }
#line 2288 "cplus.met"
                    ReplaceTree(_ptRes0, 1, _ptTree0);
#line 2288 "cplus.met"
                    valTree=_ptRes0;
#line 2288 "cplus.met"
                }
#line 2288 "cplus.met"
            }
#line 2288 "cplus.met"
#line 2289 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2289 "cplus.met"
            if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 2289 "cplus.met"
                MulFreeTree(1,valTree);
                TOKEN_EXIT(simple_type_exit,")")
#line 2289 "cplus.met"
            } else {
#line 2289 "cplus.met"
                tokenAhead = 0 ;
#line 2289 "cplus.met"
            }
#line 2289 "cplus.met"
#line 2290 "cplus.met"
            {
#line 2290 "cplus.met"
                _retValue = valTree ;
#line 2290 "cplus.met"
                goto simple_type_ret;
#line 2290 "cplus.met"
                
#line 2290 "cplus.met"
            }
#line 2290 "cplus.met"
#line 2290 "cplus.met"
            break;
#line 2290 "cplus.met"
#line 2292 "cplus.met"
        case AUTO : 
#line 2292 "cplus.met"
            tokenAhead = 0 ;
#line 2292 "cplus.met"
            CommTerm();
#line 2292 "cplus.met"
#line 2292 "cplus.met"
            {
#line 2292 "cplus.met"
                PPTREE _ptTree0=0;
#line 2292 "cplus.met"
                {
#line 2292 "cplus.met"
                    PPTREE _ptRes1=0;
#line 2292 "cplus.met"
                    _ptRes1= MakeTree(AUTO, 0);
#line 2292 "cplus.met"
                    _ptTree0=_ptRes1;
#line 2292 "cplus.met"
                }
#line 2292 "cplus.met"
                _retValue =_ptTree0;
#line 2292 "cplus.met"
                goto simple_type_ret;
#line 2292 "cplus.met"
            }
#line 2292 "cplus.met"
            break;
#line 2292 "cplus.met"
#line 2293 "cplus.met"
        case DOUBLE : 
#line 2293 "cplus.met"
            tokenAhead = 0 ;
#line 2293 "cplus.met"
            CommTerm();
#line 2293 "cplus.met"
#line 2293 "cplus.met"
            {
#line 2293 "cplus.met"
                PPTREE _ptTree0=0;
#line 2293 "cplus.met"
                {
#line 2293 "cplus.met"
                    PPTREE _ptRes1=0;
#line 2293 "cplus.met"
                    _ptRes1= MakeTree(TDOUBLE, 0);
#line 2293 "cplus.met"
                    _ptTree0=_ptRes1;
#line 2293 "cplus.met"
                }
#line 2293 "cplus.met"
                _retValue =_ptTree0;
#line 2293 "cplus.met"
                goto simple_type_ret;
#line 2293 "cplus.met"
            }
#line 2293 "cplus.met"
            break;
#line 2293 "cplus.met"
#line 2294 "cplus.met"
        case FLOAT : 
#line 2294 "cplus.met"
            tokenAhead = 0 ;
#line 2294 "cplus.met"
            CommTerm();
#line 2294 "cplus.met"
#line 2294 "cplus.met"
            {
#line 2294 "cplus.met"
                PPTREE _ptTree0=0;
#line 2294 "cplus.met"
                {
#line 2294 "cplus.met"
                    PPTREE _ptRes1=0;
#line 2294 "cplus.met"
                    _ptRes1= MakeTree(TFLOAT, 0);
#line 2294 "cplus.met"
                    _ptTree0=_ptRes1;
#line 2294 "cplus.met"
                }
#line 2294 "cplus.met"
                _retValue =_ptTree0;
#line 2294 "cplus.met"
                goto simple_type_ret;
#line 2294 "cplus.met"
            }
#line 2294 "cplus.met"
            break;
#line 2294 "cplus.met"
#line 2295 "cplus.met"
        case VOID : 
#line 2295 "cplus.met"
            tokenAhead = 0 ;
#line 2295 "cplus.met"
            CommTerm();
#line 2295 "cplus.met"
#line 2295 "cplus.met"
            {
#line 2295 "cplus.met"
                PPTREE _ptTree0=0;
#line 2295 "cplus.met"
                {
#line 2295 "cplus.met"
                    PPTREE _ptRes1=0;
#line 2295 "cplus.met"
                    _ptRes1= MakeTree(VOID, 0);
#line 2295 "cplus.met"
                    _ptTree0=_ptRes1;
#line 2295 "cplus.met"
                }
#line 2295 "cplus.met"
                _retValue =_ptTree0;
#line 2295 "cplus.met"
                goto simple_type_ret;
#line 2295 "cplus.met"
            }
#line 2295 "cplus.met"
            break;
#line 2295 "cplus.met"
#line 2296 "cplus.met"
        case DPOIDPOI : 
#line 2296 "cplus.met"
#line 2296 "cplus.met"
            {
#line 2296 "cplus.met"
                PPTREE _ptTree0=0;
#line 2296 "cplus.met"
                {
#line 2296 "cplus.met"
                    PPTREE _ptTree1=0,_ptRes1=0;
#line 2296 "cplus.met"
                    _ptRes1= MakeTree(TIDENT, 1);
#line 2296 "cplus.met"
                    if ( (_ptTree1=NQUICK_CALL(_Tak(complete_class_name)(error_free), 32, cplus))== (PPTREE) -1 ) {
#line 2296 "cplus.met"
                        MulFreeTree(4,_ptRes1,_ptTree1,_ptTree0,valTree);
                        PROG_EXIT(simple_type_exit,"simple_type")
#line 2296 "cplus.met"
                    }
#line 2296 "cplus.met"
                    ReplaceTree(_ptRes1, 1, _ptTree1);
#line 2296 "cplus.met"
                    _ptTree0=_ptRes1;
#line 2296 "cplus.met"
                }
#line 2296 "cplus.met"
                _retValue =_ptTree0;
#line 2296 "cplus.met"
                goto simple_type_ret;
#line 2296 "cplus.met"
            }
#line 2296 "cplus.met"
            break;
#line 2296 "cplus.met"
#line 2297 "cplus.met"
        case META : 
#line 2297 "cplus.met"
        case IDENT : 
#line 2297 "cplus.met"
#line 2297 "cplus.met"
            {
#line 2297 "cplus.met"
                PPTREE _ptTree0=0;
#line 2297 "cplus.met"
                {
#line 2297 "cplus.met"
                    PPTREE _ptTree1=0,_ptRes1=0;
#line 2297 "cplus.met"
                    _ptRes1= MakeTree(TIDENT, 1);
#line 2297 "cplus.met"
                    if ( (_ptTree1=NQUICK_CALL(_Tak(complete_class_name)(error_free), 32, cplus))== (PPTREE) -1 ) {
#line 2297 "cplus.met"
                        MulFreeTree(4,_ptRes1,_ptTree1,_ptTree0,valTree);
                        PROG_EXIT(simple_type_exit,"simple_type")
#line 2297 "cplus.met"
                    }
#line 2297 "cplus.met"
                    ReplaceTree(_ptRes1, 1, _ptTree1);
#line 2297 "cplus.met"
                    _ptTree0=_ptRes1;
#line 2297 "cplus.met"
                }
#line 2297 "cplus.met"
                _retValue =_ptTree0;
#line 2297 "cplus.met"
                goto simple_type_ret;
#line 2297 "cplus.met"
            }
#line 2297 "cplus.met"
            break;
#line 2297 "cplus.met"
#line 2298 "cplus.met"
        default : 
#line 2298 "cplus.met"
#line 2298 "cplus.met"
            {
#line 2298 "cplus.met"
                PPTREE _ptTree0=0;
#line 2298 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(short_long_int_char)(error_free), 138, cplus))== (PPTREE) -1 ) {
#line 2298 "cplus.met"
                    MulFreeTree(2,_ptTree0,valTree);
                    PROG_EXIT(simple_type_exit,"simple_type")
#line 2298 "cplus.met"
                }
#line 2298 "cplus.met"
                _retValue =_ptTree0;
#line 2298 "cplus.met"
                goto simple_type_ret;
#line 2298 "cplus.met"
            }
#line 2298 "cplus.met"
            break;
#line 2298 "cplus.met"
    }
#line 2298 "cplus.met"
#line 2298 "cplus.met"
#line 2299 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2299 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 2299 "cplus.met"
return((PPTREE) 0);
#line 2299 "cplus.met"

#line 2299 "cplus.met"
simple_type_exit :
#line 2299 "cplus.met"

#line 2299 "cplus.met"
    _Debug = TRACE_RULE("simple_type",TRACE_EXIT,(PPTREE)0);
#line 2299 "cplus.met"
    _funcLevel--;
#line 2299 "cplus.met"
    return((PPTREE) -1) ;
#line 2299 "cplus.met"

#line 2299 "cplus.met"
simple_type_ret :
#line 2299 "cplus.met"
    
#line 2299 "cplus.met"
    _Debug = TRACE_RULE("simple_type",TRACE_RETURN,_retValue);
#line 2299 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2299 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 2299 "cplus.met"
    return _retValue ;
#line 2299 "cplus.met"
}
#line 2299 "cplus.met"

#line 2299 "cplus.met"
#line 3208 "cplus.met"
PPTREE cplus::simple_type_name ( int error_free)
#line 3208 "cplus.met"
{
#line 3208 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3208 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3208 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3208 "cplus.met"
    int _Debug = TRACE_RULE("simple_type_name",TRACE_ENTER,(PPTREE)0);
#line 3208 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3208 "cplus.met"
#line 3209 "cplus.met"
    if (! ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( IDENT,"IDENT"))){
#line 3209 "cplus.met"
#line 3210 "cplus.met"
        {
#line 3210 "cplus.met"
            PPTREE _ptTree0=0;
#line 3210 "cplus.met"
            if ( (_ptTree0=NQUICK_CALL(_Tak(simple_type)(error_free), 141, cplus))== (PPTREE) -1 ) {
#line 3210 "cplus.met"
                MulFreeTree(1,_ptTree0);
                PROG_EXIT(simple_type_name_exit,"simple_type_name")
#line 3210 "cplus.met"
            }
#line 3210 "cplus.met"
            _retValue =_ptTree0;
#line 3210 "cplus.met"
            goto simple_type_name_ret;
#line 3210 "cplus.met"
        }
#line 3210 "cplus.met"
    } else {
#line 3210 "cplus.met"
#line 3212 "cplus.met"
        
#line 3212 "cplus.met"
        LEX_EXIT ("",0);
#line 3212 "cplus.met"
        goto simple_type_name_exit;
#line 3212 "cplus.met"
    }
#line 3212 "cplus.met"
#line 3212 "cplus.met"
#line 3212 "cplus.met"

#line 3213 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3213 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 3213 "cplus.met"
return((PPTREE) 0);
#line 3213 "cplus.met"

#line 3213 "cplus.met"
simple_type_name_exit :
#line 3213 "cplus.met"

#line 3213 "cplus.met"
    _Debug = TRACE_RULE("simple_type_name",TRACE_EXIT,(PPTREE)0);
#line 3213 "cplus.met"
    _funcLevel--;
#line 3213 "cplus.met"
    return((PPTREE) -1) ;
#line 3213 "cplus.met"

#line 3213 "cplus.met"
simple_type_name_ret :
#line 3213 "cplus.met"
    
#line 3213 "cplus.met"
    _Debug = TRACE_RULE("simple_type_name",TRACE_RETURN,_retValue);
#line 3213 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3213 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 3213 "cplus.met"
    return _retValue ;
#line 3213 "cplus.met"
}
#line 3213 "cplus.met"

#line 3213 "cplus.met"
#line 3074 "cplus.met"
PPTREE cplus::sizeof_type ( int error_free)
#line 3074 "cplus.met"
{
#line 3074 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3074 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3074 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3074 "cplus.met"
    int _Debug = TRACE_RULE("sizeof_type",TRACE_ENTER,(PPTREE)0);
#line 3074 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3074 "cplus.met"
#line 3074 "cplus.met"
    PPTREE expTree = (PPTREE) 0;
#line 3074 "cplus.met"
#line 3076 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3076 "cplus.met"
    if (  !SEE_TOKEN( POUV,"(") || !(CommTerm(),1)) {
#line 3076 "cplus.met"
        MulFreeTree(1,expTree);
        TOKEN_EXIT(sizeof_type_exit,"(")
#line 3076 "cplus.met"
    } else {
#line 3076 "cplus.met"
        tokenAhead = 0 ;
#line 3076 "cplus.met"
    }
#line 3076 "cplus.met"
#line 3077 "cplus.met"
    if ( (expTree=NQUICK_CALL(_Tak(type_name)(error_free), 157, cplus))== (PPTREE) -1 ) {
#line 3077 "cplus.met"
        MulFreeTree(1,expTree);
        PROG_EXIT(sizeof_type_exit,"sizeof_type")
#line 3077 "cplus.met"
    }
#line 3077 "cplus.met"
#line 3078 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3078 "cplus.met"
    if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 3078 "cplus.met"
        MulFreeTree(1,expTree);
        TOKEN_EXIT(sizeof_type_exit,")")
#line 3078 "cplus.met"
    } else {
#line 3078 "cplus.met"
        tokenAhead = 0 ;
#line 3078 "cplus.met"
    }
#line 3078 "cplus.met"
#line 3079 "cplus.met"
    {
#line 3079 "cplus.met"
        _retValue = expTree ;
#line 3079 "cplus.met"
        goto sizeof_type_ret;
#line 3079 "cplus.met"
        
#line 3079 "cplus.met"
    }
#line 3079 "cplus.met"
#line 3079 "cplus.met"
#line 3079 "cplus.met"

#line 3080 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3080 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 3080 "cplus.met"
return((PPTREE) 0);
#line 3080 "cplus.met"

#line 3080 "cplus.met"
sizeof_type_exit :
#line 3080 "cplus.met"

#line 3080 "cplus.met"
    _Debug = TRACE_RULE("sizeof_type",TRACE_EXIT,(PPTREE)0);
#line 3080 "cplus.met"
    _funcLevel--;
#line 3080 "cplus.met"
    return((PPTREE) -1) ;
#line 3080 "cplus.met"

#line 3080 "cplus.met"
sizeof_type_ret :
#line 3080 "cplus.met"
    
#line 3080 "cplus.met"
    _Debug = TRACE_RULE("sizeof_type",TRACE_RETURN,_retValue);
#line 3080 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3080 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 3080 "cplus.met"
    return _retValue ;
#line 3080 "cplus.met"
}
#line 3080 "cplus.met"

#line 3080 "cplus.met"
#line 1133 "cplus.met"
PPTREE cplus::stat_all ( int error_free)
#line 1133 "cplus.met"
{
#line 1133 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 1133 "cplus.met"
    int _value,_nbPre = 0 ;
#line 1133 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 1133 "cplus.met"
    int _Debug = TRACE_RULE("stat_all",TRACE_ENTER,(PPTREE)0);
#line 1133 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 1133 "cplus.met"
#line 1133 "cplus.met"
    PPTREE stat = (PPTREE) 0;
#line 1133 "cplus.met"
#line 1135 "cplus.met"
    if (((((NPUSH_CALL_AFF_VERIF(stat = ,_Tak(statement), 149, cplus)) || 
#line 1135 "cplus.met"
          (NPUSH_CALL_AFF_VERIF(stat = ,_Tak(data_declaration), 45, cplus))) || 
#line 1135 "cplus.met"
         (NPUSH_CALL_AFF_VERIF(stat = ,_Tak(stat_dir), 145, cplus))) || 
#line 1135 "cplus.met"
        (NPUSH_CALL_AFF_VERIF(stat = ,_Tak(exception), 63, cplus))) || 
#line 1135 "cplus.met"
       (NPUSH_CALL_AFF_VERIF(stat = ,_Tak(ext_data_declaration), 76, cplus))){
#line 1135 "cplus.met"
#line 1136 "cplus.met"
        {
#line 1136 "cplus.met"
            _retValue = stat ;
#line 1136 "cplus.met"
            goto stat_all_ret;
#line 1136 "cplus.met"
            
#line 1136 "cplus.met"
        }
#line 1136 "cplus.met"
    } else {
#line 1136 "cplus.met"
#line 1138 "cplus.met"
        {
#line 1138 "cplus.met"
            PPTREE _ptTree0=0;
#line 1138 "cplus.met"
            if ( (_ptTree0=NQUICK_CALL(_Tak(statement)(error_free), 149, cplus))== (PPTREE) -1 ) {
#line 1138 "cplus.met"
                MulFreeTree(2,_ptTree0,stat);
                PROG_EXIT(stat_all_exit,"stat_all")
#line 1138 "cplus.met"
            }
#line 1138 "cplus.met"
            _retValue =_ptTree0;
#line 1138 "cplus.met"
            goto stat_all_ret;
#line 1138 "cplus.met"
        }
#line 1138 "cplus.met"
    }
#line 1138 "cplus.met"
#line 1138 "cplus.met"
#line 1138 "cplus.met"

#line 1139 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 1139 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 1139 "cplus.met"
return((PPTREE) 0);
#line 1139 "cplus.met"

#line 1139 "cplus.met"
stat_all_exit :
#line 1139 "cplus.met"

#line 1139 "cplus.met"
    _Debug = TRACE_RULE("stat_all",TRACE_EXIT,(PPTREE)0);
#line 1139 "cplus.met"
    _funcLevel--;
#line 1139 "cplus.met"
    return((PPTREE) -1) ;
#line 1139 "cplus.met"

#line 1139 "cplus.met"
stat_all_ret :
#line 1139 "cplus.met"
    
#line 1139 "cplus.met"
    _Debug = TRACE_RULE("stat_all",TRACE_RETURN,_retValue);
#line 1139 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 1139 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 1139 "cplus.met"
    return _retValue ;
#line 1139 "cplus.met"
}
#line 1139 "cplus.met"

#line 1139 "cplus.met"
#line 1405 "cplus.met"
PPTREE cplus::stat_dir ( int error_free)
#line 1405 "cplus.met"
{
#line 1405 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 1405 "cplus.met"
    int _value,_nbPre = 0 ;
#line 1405 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 1405 "cplus.met"
    int _Debug = TRACE_RULE("stat_dir",TRACE_ENTER,(PPTREE)0);
#line 1405 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 1405 "cplus.met"
#line 1405 "cplus.met"
    PPTREE retTree = (PPTREE) 0;
#line 1405 "cplus.met"
#line 1407 "cplus.met"
    if (NPUSH_CALL_AFF_VERIF(retTree = ,_Tak(directive), 57, cplus)){
#line 1407 "cplus.met"
#line 1408 "cplus.met"
        {
#line 1408 "cplus.met"
            _retValue = retTree ;
#line 1408 "cplus.met"
            goto stat_dir_ret;
#line 1408 "cplus.met"
            
#line 1408 "cplus.met"
        }
#line 1408 "cplus.met"
    }
#line 1408 "cplus.met"
#line 1409 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 1409 "cplus.met"
    switch( lexEl.Value) {
#line 1409 "cplus.met"
#line 1410 "cplus.met"
        case META : 
#line 1410 "cplus.met"
        case IF_DIR : 
#line 1410 "cplus.met"
            tokenAhead = 0 ;
#line 1410 "cplus.met"
            CommTerm();
#line 1410 "cplus.met"
#line 1410 "cplus.met"
            {
#line 1410 "cplus.met"
                PPTREE _ptTree0=0;
#line 1410 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(stat_if_dir)(error_free), 147, cplus))== (PPTREE) -1 ) {
#line 1410 "cplus.met"
                    MulFreeTree(2,_ptTree0,retTree);
                    PROG_EXIT(stat_dir_exit,"stat_dir")
#line 1410 "cplus.met"
                }
#line 1410 "cplus.met"
                _retValue =_ptTree0;
#line 1410 "cplus.met"
                goto stat_dir_ret;
#line 1410 "cplus.met"
            }
#line 1410 "cplus.met"
            break;
#line 1410 "cplus.met"
#line 1411 "cplus.met"
        case IFDEF_DIR : 
#line 1411 "cplus.met"
#line 1411 "cplus.met"
            {
#line 1411 "cplus.met"
                PPTREE _ptTree0=0;
#line 1411 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(stat_ifdef_dir)(error_free), 148, cplus))== (PPTREE) -1 ) {
#line 1411 "cplus.met"
                    MulFreeTree(2,_ptTree0,retTree);
                    PROG_EXIT(stat_dir_exit,"stat_dir")
#line 1411 "cplus.met"
                }
#line 1411 "cplus.met"
                _retValue =_ptTree0;
#line 1411 "cplus.met"
                goto stat_dir_ret;
#line 1411 "cplus.met"
            }
#line 1411 "cplus.met"
            break;
#line 1411 "cplus.met"
#line 1412 "cplus.met"
        case IFNDEF_DIR : 
#line 1412 "cplus.met"
#line 1412 "cplus.met"
            {
#line 1412 "cplus.met"
                PPTREE _ptTree0=0;
#line 1412 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(stat_ifdef_dir)(error_free), 148, cplus))== (PPTREE) -1 ) {
#line 1412 "cplus.met"
                    MulFreeTree(2,_ptTree0,retTree);
                    PROG_EXIT(stat_dir_exit,"stat_dir")
#line 1412 "cplus.met"
                }
#line 1412 "cplus.met"
                _retValue =_ptTree0;
#line 1412 "cplus.met"
                goto stat_dir_ret;
#line 1412 "cplus.met"
            }
#line 1412 "cplus.met"
            break;
#line 1412 "cplus.met"
        default :
#line 1412 "cplus.met"
            MulFreeTree(1,retTree);
            CASE_EXIT(stat_dir_exit,"either IF_DIR or IFDEF_DIR or IFNDEF_DIR")
#line 1412 "cplus.met"
            break;
#line 1412 "cplus.met"
    }
#line 1412 "cplus.met"
#line 1412 "cplus.met"
#line 1413 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 1413 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 1413 "cplus.met"
return((PPTREE) 0);
#line 1413 "cplus.met"

#line 1413 "cplus.met"
stat_dir_exit :
#line 1413 "cplus.met"

#line 1413 "cplus.met"
    _Debug = TRACE_RULE("stat_dir",TRACE_EXIT,(PPTREE)0);
#line 1413 "cplus.met"
    _funcLevel--;
#line 1413 "cplus.met"
    return((PPTREE) -1) ;
#line 1413 "cplus.met"

#line 1413 "cplus.met"
stat_dir_ret :
#line 1413 "cplus.met"
    
#line 1413 "cplus.met"
    _Debug = TRACE_RULE("stat_dir",TRACE_RETURN,_retValue);
#line 1413 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 1413 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 1413 "cplus.met"
    return _retValue ;
#line 1413 "cplus.met"
}
#line 1413 "cplus.met"

#line 1413 "cplus.met"
