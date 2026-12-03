/*************************************************************************/
/*                                                                       */
/*        Produced by MetaGen version 2.0  -    1989-2006                 */
/*       Syntaxic Analyzer Meta Generator developped by                  */
/*                  Eric Lavillonniere                                   */
/*                                                                       */
/*************************************************************************/

#include "token.h"
#include "metachop.h"



#line 24 "metachop.met"

#line 24 "metachop.met"
int metachop::SortKeyWord (int defaultValue)
#line 24 "metachop.met"
{
#line 24 "metachop.met"
    register int Value;
#line 24 "metachop.met"
    Value = strcmp(lexEl.string(),"in");
#line 24 "metachop.met"
    if (Value > 0) {
#line 24 "metachop.met"
        Value = strcmp(lexEl.string(),"sizeof");
#line 24 "metachop.met"
        if (Value > 0) {
#line 24 "metachop.met"
            Value = strcmp(lexEl.string(),"union");
#line 24 "metachop.met"
            if (Value > 0) {
#line 24 "metachop.met"
                Value = strcmp(lexEl.string(),"virtual");
#line 24 "metachop.met"
                if (Value > 0) {
#line 24 "metachop.met"
                    Value = strcmp(lexEl.string(),"volatile");
#line 24 "metachop.met"
                    if (Value > 0) {
#line 24 "metachop.met"
                        if(!strcmp(lexEl.string(),"while")) {
#line 24 "metachop.met"
                            return(WHILE) ;
#line 24 "metachop.met"
                        }
#line 24 "metachop.met"
                    } else if (Value < 0) {
#line 24 "metachop.met"
                        if(!strcmp(lexEl.string(),"void")) {
#line 24 "metachop.met"
                            return(VOID) ;
#line 24 "metachop.met"
                        }
#line 24 "metachop.met"
                    } else 
#line 24 "metachop.met"
                        return(VOLATILE);
#line 24 "metachop.met"
                } else if (Value < 0) {
#line 24 "metachop.met"
                    Value = strcmp(lexEl.string(),"va_arg");
#line 24 "metachop.met"
                    if (Value > 0) {
#line 24 "metachop.met"
                        if(!strcmp(lexEl.string(),"value")) {
#line 24 "metachop.met"
                            return(VALUE) ;
#line 24 "metachop.met"
                        }
#line 24 "metachop.met"
                    } else if (Value < 0) {
#line 24 "metachop.met"
                        Value = strcmp(lexEl.string(),"using");
#line 24 "metachop.met"
                        if (Value > 0) {
#line 24 "metachop.met"
                            return(defaultValue);
#line 24 "metachop.met"
                        } else if (Value < 0) {
#line 24 "metachop.met"
                            if(!strcmp(lexEl.string(),"unsigned")) {
#line 24 "metachop.met"
                                return(UNSIGNED) ;
#line 24 "metachop.met"
                            }
#line 24 "metachop.met"
                        } else 
#line 24 "metachop.met"
                            return(USING);
#line 24 "metachop.met"
                    } else 
#line 24 "metachop.met"
                        return(VA_ARG);
#line 24 "metachop.met"
                } else 
#line 24 "metachop.met"
                    return(VIRTUAL);
#line 24 "metachop.met"
            } else if (Value < 0) {
#line 24 "metachop.met"
                Value = strcmp(lexEl.string(),"throw");
#line 24 "metachop.met"
                if (Value > 0) {
#line 24 "metachop.met"
                    Value = strcmp(lexEl.string(),"typedef");
#line 24 "metachop.met"
                    if (Value > 0) {
#line 24 "metachop.met"
                        if(!strcmp(lexEl.string(),"typename")) {
#line 24 "metachop.met"
                            return(TYPENAME) ;
#line 24 "metachop.met"
                        }
#line 24 "metachop.met"
                    } else if (Value < 0) {
#line 24 "metachop.met"
                        if(!strcmp(lexEl.string(),"try")) {
#line 24 "metachop.met"
                            return(TRY) ;
#line 24 "metachop.met"
                        }
#line 24 "metachop.met"
                    } else 
#line 24 "metachop.met"
                        return(TYPEDEF);
#line 24 "metachop.met"
                } else if (Value < 0) {
#line 24 "metachop.met"
                    Value = strcmp(lexEl.string(),"switch");
#line 24 "metachop.met"
                    if (Value > 0) {
#line 24 "metachop.met"
                        if(!strcmp(lexEl.string(),"template")) {
#line 24 "metachop.met"
                            return(TEMPLATE) ;
#line 24 "metachop.met"
                        }
#line 24 "metachop.met"
                    } else if (Value < 0) {
#line 24 "metachop.met"
                        Value = strcmp(lexEl.string(),"struct");
#line 24 "metachop.met"
                        if (Value > 0) {
#line 24 "metachop.met"
                            return(defaultValue);
#line 24 "metachop.met"
                        } else if (Value < 0) {
#line 24 "metachop.met"
                            if(!strcmp(lexEl.string(),"static")) {
#line 24 "metachop.met"
                                return(STATIC) ;
#line 24 "metachop.met"
                            }
#line 24 "metachop.met"
                        } else 
#line 24 "metachop.met"
                            return(STRUCT);
#line 24 "metachop.met"
                    } else 
#line 24 "metachop.met"
                        return(SWITCH);
#line 24 "metachop.met"
                } else 
#line 24 "metachop.met"
                    return(THROW);
#line 24 "metachop.met"
            } else 
#line 24 "metachop.met"
                return(UNION);
#line 24 "metachop.met"
        } else if (Value < 0) {
#line 24 "metachop.met"
            Value = strcmp(lexEl.string(),"operator");
#line 24 "metachop.met"
            if (Value > 0) {
#line 24 "metachop.met"
                Value = strcmp(lexEl.string(),"register");
#line 24 "metachop.met"
                if (Value > 0) {
#line 24 "metachop.met"
                    Value = strcmp(lexEl.string(),"short");
#line 24 "metachop.met"
                    if (Value > 0) {
#line 24 "metachop.met"
                        if(!strcmp(lexEl.string(),"signed")) {
#line 24 "metachop.met"
                            return(SIGNED) ;
#line 24 "metachop.met"
                        }
#line 24 "metachop.met"
                    } else if (Value < 0) {
#line 24 "metachop.met"
                        if(!strcmp(lexEl.string(),"return")) {
#line 24 "metachop.met"
                            return(RETURN) ;
#line 24 "metachop.met"
                        }
#line 24 "metachop.met"
                    } else 
#line 24 "metachop.met"
                        return(SHORT);
#line 24 "metachop.met"
                } else if (Value < 0) {
#line 24 "metachop.met"
                    Value = strcmp(lexEl.string(),"protected");
#line 24 "metachop.met"
                    if (Value > 0) {
#line 24 "metachop.met"
                        if(!strcmp(lexEl.string(),"public")) {
#line 24 "metachop.met"
                            return(PUBLIC) ;
#line 24 "metachop.met"
                        }
#line 24 "metachop.met"
                    } else if (Value < 0) {
#line 24 "metachop.met"
                        Value = strcmp(lexEl.string(),"private");
#line 24 "metachop.met"
                        if (Value > 0) {
#line 24 "metachop.met"
                            return(defaultValue);
#line 24 "metachop.met"
                        } else if (Value < 0) {
#line 24 "metachop.met"
                            if(!strcmp(lexEl.string(),"parse")) {
#line 24 "metachop.met"
                                return(PARSE) ;
#line 24 "metachop.met"
                            }
#line 24 "metachop.met"
                        } else 
#line 24 "metachop.met"
                            return(PRIVATE);
#line 24 "metachop.met"
                    } else 
#line 24 "metachop.met"
                        return(PROTECTED);
#line 24 "metachop.met"
                } else 
#line 24 "metachop.met"
                    return(REGISTER);
#line 24 "metachop.met"
            } else if (Value < 0) {
#line 24 "metachop.met"
                Value = strcmp(lexEl.string(),"mutable");
#line 24 "metachop.met"
                if (Value > 0) {
#line 24 "metachop.met"
                    Value = strcmp(lexEl.string(),"nextl");
#line 24 "metachop.met"
                    if (Value > 0) {
#line 24 "metachop.met"
                        if(!strcmp(lexEl.string(),"noexcept")) {
#line 24 "metachop.met"
                            return(NOEXCEPT) ;
#line 24 "metachop.met"
                        }
#line 24 "metachop.met"
                    } else if (Value < 0) {
#line 24 "metachop.met"
                        Value = strcmp(lexEl.string(),"new");
#line 24 "metachop.met"
                        if (Value > 0) {
#line 24 "metachop.met"
                            return(defaultValue);
#line 24 "metachop.met"
                        } else if (Value < 0) {
#line 24 "metachop.met"
                            if(!strcmp(lexEl.string(),"namespace")) {
#line 24 "metachop.met"
                                return(NAMESPACE) ;
#line 24 "metachop.met"
                            }
#line 24 "metachop.met"
                        } else 
#line 24 "metachop.met"
                            return(NEW);
#line 24 "metachop.met"
                    } else 
#line 24 "metachop.met"
                        return(NEXTL);
#line 24 "metachop.met"
                } else if (Value < 0) {
#line 24 "metachop.met"
                    Value = strcmp(lexEl.string(),"language");
#line 24 "metachop.met"
                    if (Value > 0) {
#line 24 "metachop.met"
                        if(!strcmp(lexEl.string(),"long")) {
#line 24 "metachop.met"
                            return(LONG) ;
#line 24 "metachop.met"
                        }
#line 24 "metachop.met"
                    } else if (Value < 0) {
#line 24 "metachop.met"
                        Value = strcmp(lexEl.string(),"int");
#line 24 "metachop.met"
                        if (Value > 0) {
#line 24 "metachop.met"
                            return(defaultValue);
#line 24 "metachop.met"
                        } else if (Value < 0) {
#line 24 "metachop.met"
                            if(!strcmp(lexEl.string(),"inline")) {
#line 24 "metachop.met"
                                return(INLINE) ;
#line 24 "metachop.met"
                            }
#line 24 "metachop.met"
                        } else 
#line 24 "metachop.met"
                            return(INT);
#line 24 "metachop.met"
                    } else 
#line 24 "metachop.met"
                        return(LANGUAGE);
#line 24 "metachop.met"
                } else 
#line 24 "metachop.met"
                    return(MUTABLE);
#line 24 "metachop.met"
            } else 
#line 24 "metachop.met"
                return(OPERATOR);
#line 24 "metachop.met"
        } else 
#line 24 "metachop.met"
            return(SIZEOF);
#line 24 "metachop.met"
    } else if (Value < 0) {
#line 24 "metachop.met"
        Value = strcmp(lexEl.string(),"const");
#line 24 "metachop.met"
        if (Value > 0) {
#line 24 "metachop.met"
            Value = strcmp(lexEl.string(),"enum");
#line 24 "metachop.met"
            if (Value > 0) {
#line 24 "metachop.met"
                Value = strcmp(lexEl.string(),"foreach");
#line 24 "metachop.met"
                if (Value > 0) {
#line 24 "metachop.met"
                    Value = strcmp(lexEl.string(),"goto");
#line 24 "metachop.met"
                    if (Value > 0) {
#line 24 "metachop.met"
                        if(!strcmp(lexEl.string(),"if")) {
#line 24 "metachop.met"
                            return(IF) ;
#line 24 "metachop.met"
                        }
#line 24 "metachop.met"
                    } else if (Value < 0) {
#line 24 "metachop.met"
                        if(!strcmp(lexEl.string(),"friend")) {
#line 24 "metachop.met"
                            return(FRIEND) ;
#line 24 "metachop.met"
                        }
#line 24 "metachop.met"
                    } else 
#line 24 "metachop.met"
                        return(GOTO);
#line 24 "metachop.met"
                } else if (Value < 0) {
#line 24 "metachop.met"
                    Value = strcmp(lexEl.string(),"for");
#line 24 "metachop.met"
                    if (Value > 0) {
#line 24 "metachop.met"
                        if(!strcmp(lexEl.string(),"forallsons")) {
#line 24 "metachop.met"
                            return(FORALLSONS) ;
#line 24 "metachop.met"
                        }
#line 24 "metachop.met"
                    } else if (Value < 0) {
#line 24 "metachop.met"
                        Value = strcmp(lexEl.string(),"float");
#line 24 "metachop.met"
                        if (Value > 0) {
#line 24 "metachop.met"
                            return(defaultValue);
#line 24 "metachop.met"
                        } else if (Value < 0) {
#line 24 "metachop.met"
                            if(!strcmp(lexEl.string(),"extern")) {
#line 24 "metachop.met"
                                return(EXTERN) ;
#line 24 "metachop.met"
                            }
#line 24 "metachop.met"
                        } else 
#line 24 "metachop.met"
                            return(FLOAT);
#line 24 "metachop.met"
                    } else 
#line 24 "metachop.met"
                        return(FOR);
#line 24 "metachop.met"
                } else 
#line 24 "metachop.met"
                    return(FOREACH);
#line 24 "metachop.met"
            } else if (Value < 0) {
#line 24 "metachop.met"
                Value = strcmp(lexEl.string(),"default");
#line 24 "metachop.met"
                if (Value > 0) {
#line 24 "metachop.met"
                    Value = strcmp(lexEl.string(),"double");
#line 24 "metachop.met"
                    if (Value > 0) {
#line 24 "metachop.met"
                        if(!strcmp(lexEl.string(),"else")) {
#line 24 "metachop.met"
                            return(ELSE) ;
#line 24 "metachop.met"
                        }
#line 24 "metachop.met"
                    } else if (Value < 0) {
#line 24 "metachop.met"
                        Value = strcmp(lexEl.string(),"do");
#line 24 "metachop.met"
                        if (Value > 0) {
#line 24 "metachop.met"
                            return(defaultValue);
#line 24 "metachop.met"
                        } else if (Value < 0) {
#line 24 "metachop.met"
                            if(!strcmp(lexEl.string(),"delete")) {
#line 24 "metachop.met"
                                return(DELETE) ;
#line 24 "metachop.met"
                            }
#line 24 "metachop.met"
                        } else 
#line 24 "metachop.met"
                            return(DO);
#line 24 "metachop.met"
                    } else 
#line 24 "metachop.met"
                        return(DOUBLE);
#line 24 "metachop.met"
                } else if (Value < 0) {
#line 24 "metachop.met"
                    Value = strcmp(lexEl.string(),"continue");
#line 24 "metachop.met"
                    if (Value > 0) {
#line 24 "metachop.met"
                        if(!strcmp(lexEl.string(),"decltype")) {
#line 24 "metachop.met"
                            return(DECLTYPE) ;
#line 24 "metachop.met"
                        }
#line 24 "metachop.met"
                    } else if (Value < 0) {
#line 24 "metachop.met"
                        Value = strcmp(lexEl.string(),"constexpr");
#line 24 "metachop.met"
                        if (Value > 0) {
#line 24 "metachop.met"
                            return(defaultValue);
#line 24 "metachop.met"
                        } else if (Value < 0) {
#line 24 "metachop.met"
                            if(!strcmp(lexEl.string(),"consteval")) {
#line 24 "metachop.met"
                                return(CONSTEVAL) ;
#line 24 "metachop.met"
                            }
#line 24 "metachop.met"
                        } else 
#line 24 "metachop.met"
                            return(CONSTEXPR);
#line 24 "metachop.met"
                    } else 
#line 24 "metachop.met"
                        return(CONTINUE);
#line 24 "metachop.met"
                } else 
#line 24 "metachop.met"
                    return(DEFAULT);
#line 24 "metachop.met"
            } else 
#line 24 "metachop.met"
                return(ENUM);
#line 24 "metachop.met"
        } else if (Value < 0) {
#line 24 "metachop.met"
            Value = strcmp(lexEl.string(),"_typedef_protectedArray");
#line 24 "metachop.met"
            if (Value > 0) {
#line 24 "metachop.met"
                Value = strcmp(lexEl.string(),"case");
#line 24 "metachop.met"
                if (Value > 0) {
#line 24 "metachop.met"
                    Value = strcmp(lexEl.string(),"char");
#line 24 "metachop.met"
                    if (Value > 0) {
#line 24 "metachop.met"
                        if(!strcmp(lexEl.string(),"class")) {
#line 24 "metachop.met"
                            return(CLASS) ;
#line 24 "metachop.met"
                        }
#line 24 "metachop.met"
                    } else if (Value < 0) {
#line 24 "metachop.met"
                        if(!strcmp(lexEl.string(),"catch")) {
#line 24 "metachop.met"
                            return(CATCH) ;
#line 24 "metachop.met"
                        }
#line 24 "metachop.met"
                    } else 
#line 24 "metachop.met"
                        return(CHAR);
#line 24 "metachop.met"
                } else if (Value < 0) {
#line 24 "metachop.met"
                    Value = strcmp(lexEl.string(),"auto");
#line 24 "metachop.met"
                    if (Value > 0) {
#line 24 "metachop.met"
                        if(!strcmp(lexEl.string(),"break")) {
#line 24 "metachop.met"
                            return(BREAK) ;
#line 24 "metachop.met"
                        }
#line 24 "metachop.met"
                    } else if (Value < 0) {
#line 24 "metachop.met"
                        Value = strcmp(lexEl.string(),"asm");
#line 24 "metachop.met"
                        if (Value > 0) {
#line 24 "metachop.met"
                            return(defaultValue);
#line 24 "metachop.met"
                        } else if (Value < 0) {
#line 24 "metachop.met"
                            if(!strcmp(lexEl.string(),"_typedef_protectedArray_s")) {
#line 24 "metachop.met"
                                return(_TYPEDEF_PROTECTEDARRAY_S) ;
#line 24 "metachop.met"
                            }
#line 24 "metachop.met"
                        } else 
#line 24 "metachop.met"
                            return(ASM);
#line 24 "metachop.met"
                    } else 
#line 24 "metachop.met"
                        return(AUTO);
#line 24 "metachop.met"
                } else 
#line 24 "metachop.met"
                    return(CASE);
#line 24 "metachop.met"
            } else if (Value < 0) {
#line 24 "metachop.met"
                Value = strcmp(lexEl.string(),"__attribute__");
#line 24 "metachop.met"
                if (Value > 0) {
#line 24 "metachop.met"
                    Value = strcmp(lexEl.string(),"_protectedPointer");
#line 24 "metachop.met"
                    if (Value > 0) {
#line 24 "metachop.met"
                        if(!strcmp(lexEl.string(),"_protectedPointer_s")) {
#line 24 "metachop.met"
                            return(_PROTECTEDPOINTER_S) ;
#line 24 "metachop.met"
                        }
#line 24 "metachop.met"
                    } else if (Value < 0) {
#line 24 "metachop.met"
                        Value = strcmp(lexEl.string(),"_protectedArray_s");
#line 24 "metachop.met"
                        if (Value > 0) {
#line 24 "metachop.met"
                            return(defaultValue);
#line 24 "metachop.met"
                        } else if (Value < 0) {
#line 24 "metachop.met"
                            if(!strcmp(lexEl.string(),"_protectedArray")) {
#line 24 "metachop.met"
                                return(_PROTECTEDARRAY) ;
#line 24 "metachop.met"
                            }
#line 24 "metachop.met"
                        } else 
#line 24 "metachop.met"
                            return(_PROTECTEDARRAY_S);
#line 24 "metachop.met"
                    } else 
#line 24 "metachop.met"
                        return(_PROTECTEDPOINTER);
#line 24 "metachop.met"
                } else if (Value < 0) {
#line 24 "metachop.met"
                    Value = strcmp(lexEl.string(),"_Generic");
#line 24 "metachop.met"
                    if (Value > 0) {
#line 24 "metachop.met"
                        if(!strcmp(lexEl.string(),"__asm__")) {
#line 24 "metachop.met"
                            return(__ASM__) ;
#line 24 "metachop.met"
                        }
#line 24 "metachop.met"
                    } else if (Value < 0) {
#line 24 "metachop.met"
                        Value = strcmp(lexEl.string(),"+____------____");
#line 24 "metachop.met"
                        if (Value > 0) {
#line 24 "metachop.met"
                            return(defaultValue);
#line 24 "metachop.met"
                        } else if (Value < 0) {
#line 24 "metachop.met"
                            if(!strcmp(lexEl.string(),"(")) {
#line 24 "metachop.met"
                                return(POUV) ;
#line 24 "metachop.met"
                            }
#line 24 "metachop.met"
                        } else 
#line 24 "metachop.met"
                            return(PLUS____TIRETIRETIRETIRETIRETIRE____);
#line 24 "metachop.met"
                    } else 
#line 24 "metachop.met"
                        return(_GENERIC);
#line 24 "metachop.met"
                } else 
#line 24 "metachop.met"
                    return(__ATTRIBUTE__);
#line 24 "metachop.met"
            } else 
#line 24 "metachop.met"
                return(_TYPEDEF_PROTECTEDARRAY);
#line 24 "metachop.met"
        } else 
#line 24 "metachop.met"
            return(CONST);
#line 24 "metachop.met"
    } else 
#line 24 "metachop.met"
        return(IN);
#line 24 "metachop.met"
    return(defaultValue);
#line 24 "metachop.met"
}
#line 24 "metachop.met"

#line 24 "metachop.met"
int metachop::UpSortKeyWord(int value) 
#line 24 "metachop.met"
{
#line 24 "metachop.met"
    register char * ptSource=lexEl.string();
#line 24 "metachop.met"
    for (;*ptSource;ptSource++) *ptSource = toupper(*ptSource);
#line 24 "metachop.met"
    return SortKeyWord (value);
#line 24 "metachop.met"
}
#line 24 "metachop.met"
#line 303 "metachop.met"
int metachop::Lex ()
#line 303 "metachop.met"
{
#line 303 "metachop.met"
    if ( lastContextPos && !lastContextPos -> nbRef )
#line 303 "metachop.met"
        FreePos(lastContextPos);
#line 303 "metachop.met"
    lastContextPos = (PFILE_POSITION)0 ;
#line 303 "metachop.met"
    if ( tokenAhead && tokenAhead != -1)
#line 303 "metachop.met"
        ExtUnputBuf();
#line 303 "metachop.met"
    #ifdef DUMP_COORD
#line 303 "metachop.met"
    if(!lexCallLex && dumpCoord) store_pos_as_comment(line,col,0);
#line 303 "metachop.met"
    #endif
#line 303 "metachop.met"
    
#line 303 "metachop.met"
    int _bidon = (oldLine = line,oldCol = col );
#line 303 "metachop.met"
    int _bidon1 = (oldLineEntry = line, oldColEntry = col );
#line 303 "metachop.met"
    tokenAhead = 0;
#line 303 "metachop.met"
    if(LexMeta() != -1){tokenAhead =1; return 1;}
#line 303 "metachop.met"
#line 306 "metachop.met"
    if (! (keepCarriage)){
#line 306 "metachop.met"
#line 307 "metachop.met"
#line 308 "metachop.met"
        ptStockBuf = -1;
#line 308 "metachop.met"
        while ((c == '\t')||(c == ' ')||(c == '\r')||(c == '\n')||(c == ''))
#line 308 "metachop.met"
            NextChar() ;
#line 308 "metachop.met"
        ptStockBuf = -1;
#line 308 "metachop.met"
        lexEl.Erase();
#line 308 "metachop.met"
        tokenAhead = 0;
#line 308 "metachop.met"
        oldLine=line,oldCol=col;
#line 308 "metachop.met"
        if ( !lexCallLex) {
#line 308 "metachop.met"
            PUT_COORD_CALL;
#line 308 "metachop.met"
        }
#line 308 "metachop.met"
#line 308 "metachop.met"
#line 308 "metachop.met"
    } else {
#line 308 "metachop.met"
#line 311 "metachop.met"
        if (! (keepAll)){
#line 311 "metachop.met"
#line 312 "metachop.met"
#line 313 "metachop.met"
            ptStockBuf = -1;
#line 313 "metachop.met"
            while ((c == '\t')||(c == ' ')||(c == ''))
#line 313 "metachop.met"
                NextChar() ;
#line 313 "metachop.met"
            ptStockBuf = -1;
#line 313 "metachop.met"
            lexEl.Erase();
#line 313 "metachop.met"
            tokenAhead = 0;
#line 313 "metachop.met"
            oldLine=line,oldCol=col;
#line 313 "metachop.met"
            if ( !lexCallLex) {
#line 313 "metachop.met"
                PUT_COORD_CALL;
#line 313 "metachop.met"
            }
#line 313 "metachop.met"
#line 313 "metachop.met"
#line 313 "metachop.met"
        } else {
#line 313 "metachop.met"
#line 316 "metachop.met"
            ptStockBuf = -1;
#line 316 "metachop.met"
            lexEl.Erase();
#line 316 "metachop.met"
            tokenAhead = 0;
#line 316 "metachop.met"
            if ( lastContextPos && !lastContextPos->nbRef) FreePos(lastContextPos);
#line 316 "metachop.met"
            lastContextPos = (PFILE_POSITION) 0 ;
#line 316 "metachop.met"
        }
#line 316 "metachop.met"
    }
#line 316 "metachop.met"
#line 317 "metachop.met"
    int keepCurrCol = col ;
#line 317 "metachop.met"
    switch(c) {
#line 317 "metachop.met"
        case '*' :
#line 317 "metachop.met"
            NextChar();
#line 317 "metachop.met"
            switch(c) {
#line 317 "metachop.met"
                case '=' :
#line 317 "metachop.met"
                    NextChar();
#line 317 "metachop.met"
                    lexEl.Value = metachop::ETOIEGAL;
#line 317 "metachop.met"
                    firstOnLine = 0;
#line 317 "metachop.met"
                    tokenAhead = 1;
#line 317 "metachop.met"
                    PUT_COORD_CALL;
#line 317 "metachop.met"
                    return(1);
#line 317 "metachop.met"
                    break;
#line 317 "metachop.met"
                case '*' :
#line 317 "metachop.met"
                    NextChar();
#line 317 "metachop.met"
                    if (GetStringS("=",1)) {
#line 317 "metachop.met"
                        lexEl.Value = metachop::ETOIETOIEGAL;
#line 317 "metachop.met"
                        firstOnLine = 0;
#line 317 "metachop.met"
                        tokenAhead = 1;
#line 317 "metachop.met"
                        PUT_COORD_CALL;
#line 317 "metachop.met"
                        return(1);
#line 317 "metachop.met"
                    } else {
#line 317 "metachop.met"
                        UnputChar(1);
#line 317 "metachop.met"
                        goto _exitDumpToken113;
#line 317 "metachop.met"
                    }
#line 317 "metachop.met"
                    break;
#line 317 "metachop.met"
                _exitDumpToken113 :;
#line 317 "metachop.met"
                default :
#line 317 "metachop.met"
                    lexEl.Value = metachop::ETOI;
#line 317 "metachop.met"
                    firstOnLine = 0;
#line 317 "metachop.met"
                    tokenAhead = 1;
#line 317 "metachop.met"
                    PUT_COORD_CALL;
#line 317 "metachop.met"
                
#line 317 "metachop.met"
                    return(1);
#line 317 "metachop.met"
            }
#line 317 "metachop.met"
            break;
#line 317 "metachop.met"
        case '&' :
#line 317 "metachop.met"
            NextChar();
#line 317 "metachop.met"
            switch(c) {
#line 317 "metachop.met"
                case '&' :
#line 317 "metachop.met"
                    NextChar();
#line 317 "metachop.met"
                    lexEl.Value = metachop::ETCOETCO;
#line 317 "metachop.met"
                    firstOnLine = 0;
#line 317 "metachop.met"
                    tokenAhead = 1;
#line 317 "metachop.met"
                    PUT_COORD_CALL;
#line 317 "metachop.met"
                    return(1);
#line 317 "metachop.met"
                    break;
#line 317 "metachop.met"
                case '=' :
#line 317 "metachop.met"
                    NextChar();
#line 317 "metachop.met"
                    lexEl.Value = metachop::ETCOEGAL;
#line 317 "metachop.met"
                    firstOnLine = 0;
#line 317 "metachop.met"
                    tokenAhead = 1;
#line 317 "metachop.met"
                    PUT_COORD_CALL;
#line 317 "metachop.met"
                    return(1);
#line 317 "metachop.met"
                    break;
#line 317 "metachop.met"
                _exitDumpToken116 :;
#line 317 "metachop.met"
                default :
#line 317 "metachop.met"
                    lexEl.Value = metachop::ETCO;
#line 317 "metachop.met"
                    firstOnLine = 0;
#line 317 "metachop.met"
                    tokenAhead = 1;
#line 317 "metachop.met"
                    PUT_COORD_CALL;
#line 317 "metachop.met"
                
#line 317 "metachop.met"
                    return(1);
#line 317 "metachop.met"
            }
#line 317 "metachop.met"
            break;
#line 317 "metachop.met"
        case '.' :
#line 317 "metachop.met"
            NextChar();
#line 317 "metachop.met"
            switch(c) {
#line 317 "metachop.met"
                case '.' :
#line 317 "metachop.met"
                    NextChar();
#line 317 "metachop.met"
                    if (GetStringS(".",1)) {
#line 317 "metachop.met"
                        lexEl.Value = metachop::POINPOINPOIN;
#line 317 "metachop.met"
                        firstOnLine = 0;
#line 317 "metachop.met"
                        tokenAhead = 1;
#line 317 "metachop.met"
                        PUT_COORD_CALL;
#line 317 "metachop.met"
                        return(1);
#line 317 "metachop.met"
                    } else {
#line 317 "metachop.met"
                        UnputChar(1);
#line 317 "metachop.met"
                        goto _exitDumpToken119;
#line 317 "metachop.met"
                    }
#line 317 "metachop.met"
                    break;
#line 317 "metachop.met"
                case '*' :
#line 317 "metachop.met"
                    NextChar();
#line 317 "metachop.met"
                    lexEl.Value = metachop::POINETOI;
#line 317 "metachop.met"
                    firstOnLine = 0;
#line 317 "metachop.met"
                    tokenAhead = 1;
#line 317 "metachop.met"
                    PUT_COORD_CALL;
#line 317 "metachop.met"
                    return(1);
#line 317 "metachop.met"
                    break;
#line 317 "metachop.met"
                _exitDumpToken119 :;
#line 317 "metachop.met"
                default :
#line 317 "metachop.met"
                    UnputChar(1);
#line 317 "metachop.met"
                goto _exitDumpToken0;
#line 317 "metachop.met"
            }
#line 317 "metachop.met"
            break;
#line 317 "metachop.met"
        case '~' :
#line 317 "metachop.met"
            NextChar();
#line 317 "metachop.met"
            lexEl.Value = metachop::TILD;
#line 317 "metachop.met"
            firstOnLine = 0;
#line 317 "metachop.met"
            tokenAhead = 1;
#line 317 "metachop.met"
            PUT_COORD_CALL;
#line 317 "metachop.met"
            return(1);
#line 317 "metachop.met"
            break;
#line 317 "metachop.met"
        case '(' :
#line 317 "metachop.met"
            NextChar();
#line 317 "metachop.met"
            lexEl.Value = metachop::POUV;
#line 317 "metachop.met"
            firstOnLine = 0;
#line 317 "metachop.met"
            tokenAhead = 1;
#line 317 "metachop.met"
            PUT_COORD_CALL;
#line 317 "metachop.met"
            return(1);
#line 317 "metachop.met"
            break;
#line 317 "metachop.met"
        case ')' :
#line 317 "metachop.met"
            NextChar();
#line 317 "metachop.met"
            lexEl.Value = metachop::PFER;
#line 317 "metachop.met"
            firstOnLine = 0;
#line 317 "metachop.met"
            tokenAhead = 1;
#line 317 "metachop.met"
            PUT_COORD_CALL;
#line 317 "metachop.met"
            return(1);
#line 317 "metachop.met"
            break;
#line 317 "metachop.met"
        case '+' :
#line 317 "metachop.met"
            NextChar();
#line 317 "metachop.met"
            switch(c) {
#line 317 "metachop.met"
                case '=' :
#line 317 "metachop.met"
                    NextChar();
#line 317 "metachop.met"
                    lexEl.Value = metachop::PLUSEGAL;
#line 317 "metachop.met"
                    firstOnLine = 0;
#line 317 "metachop.met"
                    tokenAhead = 1;
#line 317 "metachop.met"
                    PUT_COORD_CALL;
#line 317 "metachop.met"
                    return(1);
#line 317 "metachop.met"
                    break;
#line 317 "metachop.met"
                case '+' :
#line 317 "metachop.met"
                    NextChar();
#line 317 "metachop.met"
                    lexEl.Value = metachop::PLUSPLUS;
#line 317 "metachop.met"
                    firstOnLine = 0;
#line 317 "metachop.met"
                    tokenAhead = 1;
#line 317 "metachop.met"
                    PUT_COORD_CALL;
#line 317 "metachop.met"
                    return(1);
#line 317 "metachop.met"
                    break;
#line 317 "metachop.met"
                _exitDumpToken125 :;
#line 317 "metachop.met"
                default :
#line 317 "metachop.met"
                    lexEl.Value = metachop::PLUS;
#line 317 "metachop.met"
                    firstOnLine = 0;
#line 317 "metachop.met"
                    tokenAhead = 1;
#line 317 "metachop.met"
                    PUT_COORD_CALL;
#line 317 "metachop.met"
                
#line 317 "metachop.met"
                    return(1);
#line 317 "metachop.met"
            }
#line 317 "metachop.met"
            break;
#line 317 "metachop.met"
        case '-' :
#line 317 "metachop.met"
            NextChar();
#line 317 "metachop.met"
            switch(c) {
#line 317 "metachop.met"
                case '=' :
#line 317 "metachop.met"
                    NextChar();
#line 317 "metachop.met"
                    lexEl.Value = metachop::TIREEGAL;
#line 317 "metachop.met"
                    firstOnLine = 0;
#line 317 "metachop.met"
                    tokenAhead = 1;
#line 317 "metachop.met"
                    PUT_COORD_CALL;
#line 317 "metachop.met"
                    return(1);
#line 317 "metachop.met"
                    break;
#line 317 "metachop.met"
                case '>' :
#line 317 "metachop.met"
                    NextChar();
#line 317 "metachop.met"
                    switch(c) {
#line 317 "metachop.met"
                        case '*' :
#line 317 "metachop.met"
                            NextChar();
#line 317 "metachop.met"
                            lexEl.Value = metachop::TIRESUPEETOI;
#line 317 "metachop.met"
                            firstOnLine = 0;
#line 317 "metachop.met"
                            tokenAhead = 1;
#line 317 "metachop.met"
                            PUT_COORD_CALL;
#line 317 "metachop.met"
                            return(1);
#line 317 "metachop.met"
                            break;
#line 317 "metachop.met"
                        _exitDumpToken130 :;
#line 317 "metachop.met"
                        default :
#line 317 "metachop.met"
                            lexEl.Value = metachop::TIRESUPE;
#line 317 "metachop.met"
                            firstOnLine = 0;
#line 317 "metachop.met"
                            tokenAhead = 1;
#line 317 "metachop.met"
                            PUT_COORD_CALL;
#line 317 "metachop.met"
                        
#line 317 "metachop.met"
                            return(1);
#line 317 "metachop.met"
                    }
#line 317 "metachop.met"
                    break;
#line 317 "metachop.met"
                case '-' :
#line 317 "metachop.met"
                    NextChar();
#line 317 "metachop.met"
                    lexEl.Value = metachop::TIRETIRE;
#line 317 "metachop.met"
                    firstOnLine = 0;
#line 317 "metachop.met"
                    tokenAhead = 1;
#line 317 "metachop.met"
                    PUT_COORD_CALL;
#line 317 "metachop.met"
                    return(1);
#line 317 "metachop.met"
                    break;
#line 317 "metachop.met"
                _exitDumpToken128 :;
#line 317 "metachop.met"
                default :
#line 317 "metachop.met"
                    lexEl.Value = metachop::TIRE;
#line 317 "metachop.met"
                    firstOnLine = 0;
#line 317 "metachop.met"
                    tokenAhead = 1;
#line 317 "metachop.met"
                    PUT_COORD_CALL;
#line 317 "metachop.met"
                
#line 317 "metachop.met"
                    return(1);
#line 317 "metachop.met"
            }
#line 317 "metachop.met"
            break;
#line 317 "metachop.met"
        case ':' :
#line 317 "metachop.met"
            NextChar();
#line 317 "metachop.met"
            switch(c) {
#line 317 "metachop.met"
                case ':' :
#line 317 "metachop.met"
                    NextChar();
#line 317 "metachop.met"
                    lexEl.Value = metachop::DPOIDPOI;
#line 317 "metachop.met"
                    firstOnLine = 0;
#line 317 "metachop.met"
                    tokenAhead = 1;
#line 317 "metachop.met"
                    PUT_COORD_CALL;
#line 317 "metachop.met"
                    return(1);
#line 317 "metachop.met"
                    break;
#line 317 "metachop.met"
                _exitDumpToken133 :;
#line 317 "metachop.met"
                default :
#line 317 "metachop.met"
                    lexEl.Value = metachop::DPOI;
#line 317 "metachop.met"
                    firstOnLine = 0;
#line 317 "metachop.met"
                    tokenAhead = 1;
#line 317 "metachop.met"
                    PUT_COORD_CALL;
#line 317 "metachop.met"
                
#line 317 "metachop.met"
                    return(1);
#line 317 "metachop.met"
            }
#line 317 "metachop.met"
            break;
#line 317 "metachop.met"
        case ',' :
#line 317 "metachop.met"
            NextChar();
#line 317 "metachop.met"
            lexEl.Value = metachop::VIRG;
#line 317 "metachop.met"
            firstOnLine = 0;
#line 317 "metachop.met"
            tokenAhead = 1;
#line 317 "metachop.met"
            PUT_COORD_CALL;
#line 317 "metachop.met"
            return(1);
#line 317 "metachop.met"
            break;
#line 317 "metachop.met"
        case '=' :
#line 317 "metachop.met"
            NextChar();
#line 317 "metachop.met"
            switch(c) {
#line 317 "metachop.met"
                case '=' :
#line 317 "metachop.met"
                    NextChar();
#line 317 "metachop.met"
                    lexEl.Value = metachop::EGALEGAL;
#line 317 "metachop.met"
                    firstOnLine = 0;
#line 317 "metachop.met"
                    tokenAhead = 1;
#line 317 "metachop.met"
                    PUT_COORD_CALL;
#line 317 "metachop.met"
                    return(1);
#line 317 "metachop.met"
                    break;
#line 317 "metachop.met"
                _exitDumpToken136 :;
#line 317 "metachop.met"
                default :
#line 317 "metachop.met"
                    lexEl.Value = metachop::EGAL;
#line 317 "metachop.met"
                    firstOnLine = 0;
#line 317 "metachop.met"
                    tokenAhead = 1;
#line 317 "metachop.met"
                    PUT_COORD_CALL;
#line 317 "metachop.met"
                
#line 317 "metachop.met"
                    return(1);
#line 317 "metachop.met"
            }
#line 317 "metachop.met"
            break;
#line 317 "metachop.met"
        case ']' :
#line 317 "metachop.met"
            NextChar();
#line 317 "metachop.met"
            lexEl.Value = metachop::CFER;
#line 317 "metachop.met"
            firstOnLine = 0;
#line 317 "metachop.met"
            tokenAhead = 1;
#line 317 "metachop.met"
            PUT_COORD_CALL;
#line 317 "metachop.met"
            return(1);
#line 317 "metachop.met"
            break;
#line 317 "metachop.met"
        case '{' :
#line 317 "metachop.met"
            NextChar();
#line 317 "metachop.met"
            switch(c) {
#line 317 "metachop.met"
                case '{' :
#line 317 "metachop.met"
                    NextChar();
#line 317 "metachop.met"
                    lexEl.Value = metachop::AOUVAOUV;
#line 317 "metachop.met"
                    firstOnLine = 0;
#line 317 "metachop.met"
                    tokenAhead = 1;
#line 317 "metachop.met"
                    PUT_COORD_CALL;
#line 317 "metachop.met"
                    return(1);
#line 317 "metachop.met"
                    break;
#line 317 "metachop.met"
                _exitDumpToken139 :;
#line 317 "metachop.met"
                default :
#line 317 "metachop.met"
                    lexEl.Value = metachop::AOUV;
#line 317 "metachop.met"
                    firstOnLine = 0;
#line 317 "metachop.met"
                    tokenAhead = 1;
#line 317 "metachop.met"
                    PUT_COORD_CALL;
#line 317 "metachop.met"
                
#line 317 "metachop.met"
                    return(1);
#line 317 "metachop.met"
            }
#line 317 "metachop.met"
            break;
#line 317 "metachop.met"
        case '%' :
#line 317 "metachop.met"
            NextChar();
#line 317 "metachop.met"
            switch(c) {
#line 317 "metachop.met"
                case '=' :
#line 317 "metachop.met"
                    NextChar();
#line 317 "metachop.met"
                    lexEl.Value = metachop::POURCEGAL;
#line 317 "metachop.met"
                    firstOnLine = 0;
#line 317 "metachop.met"
                    tokenAhead = 1;
#line 317 "metachop.met"
                    PUT_COORD_CALL;
#line 317 "metachop.met"
                    return(1);
#line 317 "metachop.met"
                    break;
#line 317 "metachop.met"
                _exitDumpToken141 :;
#line 317 "metachop.met"
                default :
#line 317 "metachop.met"
                    lexEl.Value = metachop::POURC;
#line 317 "metachop.met"
                    firstOnLine = 0;
#line 317 "metachop.met"
                    tokenAhead = 1;
#line 317 "metachop.met"
                    PUT_COORD_CALL;
#line 317 "metachop.met"
                
#line 317 "metachop.met"
                    return(1);
#line 317 "metachop.met"
            }
#line 317 "metachop.met"
            break;
#line 317 "metachop.met"
        case '<' :
#line 317 "metachop.met"
            NextChar();
#line 317 "metachop.met"
            switch(c) {
#line 317 "metachop.met"
                case '<' :
#line 317 "metachop.met"
                    NextChar();
#line 317 "metachop.met"
                    switch(c) {
#line 317 "metachop.met"
                        case '=' :
#line 317 "metachop.met"
                            NextChar();
#line 317 "metachop.met"
                            lexEl.Value = metachop::INFEINFEEGAL;
#line 317 "metachop.met"
                            firstOnLine = 0;
#line 317 "metachop.met"
                            tokenAhead = 1;
#line 317 "metachop.met"
                            PUT_COORD_CALL;
#line 317 "metachop.met"
                            return(1);
#line 317 "metachop.met"
                            break;
#line 317 "metachop.met"
                        _exitDumpToken144 :;
#line 317 "metachop.met"
                        default :
#line 317 "metachop.met"
                            lexEl.Value = metachop::INFEINFE;
#line 317 "metachop.met"
                            firstOnLine = 0;
#line 317 "metachop.met"
                            tokenAhead = 1;
#line 317 "metachop.met"
                            PUT_COORD_CALL;
#line 317 "metachop.met"
                        
#line 317 "metachop.met"
                            return(1);
#line 317 "metachop.met"
                    }
#line 317 "metachop.met"
                    break;
#line 317 "metachop.met"
                case '=' :
#line 317 "metachop.met"
                    NextChar();
#line 317 "metachop.met"
                    lexEl.Value = metachop::INFEEGAL;
#line 317 "metachop.met"
                    firstOnLine = 0;
#line 317 "metachop.met"
                    tokenAhead = 1;
#line 317 "metachop.met"
                    PUT_COORD_CALL;
#line 317 "metachop.met"
                    return(1);
#line 317 "metachop.met"
                    break;
#line 317 "metachop.met"
                case '>' :
#line 317 "metachop.met"
                    NextChar();
#line 317 "metachop.met"
                    lexEl.Value = metachop::INFESUPE;
#line 317 "metachop.met"
                    firstOnLine = 0;
#line 317 "metachop.met"
                    tokenAhead = 1;
#line 317 "metachop.met"
                    PUT_COORD_CALL;
#line 317 "metachop.met"
                    return(1);
#line 317 "metachop.met"
                    break;
#line 317 "metachop.met"
                case 'S' :
#line 317 "metachop.met"
                    NextChar();
#line 317 "metachop.met"
                    if ( c== 'E') {
#line 317 "metachop.met"
                        NextChar();
#line 317 "metachop.met"
                        if ( c== 'P') {
#line 317 "metachop.met"
                            NextChar();
#line 317 "metachop.met"
                            switch(c) {
#line 317 "metachop.met"
                                case 'A' :
#line 317 "metachop.met"
                                    NextChar();
#line 317 "metachop.met"
                                    if (GetStringS(">",1)) {
#line 317 "metachop.met"
                                        lexEl.Value = metachop::INFESEPASUPE;
#line 317 "metachop.met"
                                        firstOnLine = 0;
#line 317 "metachop.met"
                                        tokenAhead = 1;
#line 317 "metachop.met"
                                        PUT_COORD_CALL;
#line 317 "metachop.met"
                                        return(1);
#line 317 "metachop.met"
                                    } else {
#line 317 "metachop.met"
                                        UnputChar(1);
#line 317 "metachop.met"
                                        goto _exitDumpToken150;
#line 317 "metachop.met"
                                    }
#line 317 "metachop.met"
                                    break;
#line 317 "metachop.met"
                                case 'B' :
#line 317 "metachop.met"
                                    NextChar();
#line 317 "metachop.met"
                                    if (GetStringS(">",1)) {
#line 317 "metachop.met"
                                        lexEl.Value = metachop::INFESEPBSUPE;
#line 317 "metachop.met"
                                        firstOnLine = 0;
#line 317 "metachop.met"
                                        tokenAhead = 1;
#line 317 "metachop.met"
                                        PUT_COORD_CALL;
#line 317 "metachop.met"
                                        return(1);
#line 317 "metachop.met"
                                    } else {
#line 317 "metachop.met"
                                        UnputChar(1);
#line 317 "metachop.met"
                                        goto _exitDumpToken150;
#line 317 "metachop.met"
                                    }
#line 317 "metachop.met"
                                    break;
#line 317 "metachop.met"
                                case 'O' :
#line 317 "metachop.met"
                                    NextChar();
#line 317 "metachop.met"
                                    if (GetStringS(">",1)) {
#line 317 "metachop.met"
                                        lexEl.Value = metachop::INFESEPOSUPE;
#line 317 "metachop.met"
                                        firstOnLine = 0;
#line 317 "metachop.met"
                                        tokenAhead = 1;
#line 317 "metachop.met"
                                        PUT_COORD_CALL;
#line 317 "metachop.met"
                                        return(1);
#line 317 "metachop.met"
                                    } else {
#line 317 "metachop.met"
                                        UnputChar(1);
#line 317 "metachop.met"
                                        goto _exitDumpToken150;
#line 317 "metachop.met"
                                    }
#line 317 "metachop.met"
                                    break;
#line 317 "metachop.met"
                                _exitDumpToken150 :;
#line 317 "metachop.met"
                                default :
#line 317 "metachop.met"
                                    UnputChar(3);
#line 317 "metachop.met"
                                goto _exitDumpToken143;
#line 317 "metachop.met"
                            }
#line 317 "metachop.met"
                        } else {
#line 317 "metachop.met"
                            UnputChar(2);
#line 317 "metachop.met"
                            goto _exitDumpToken143;
#line 317 "metachop.met"
                        }
#line 317 "metachop.met"
                    } else {
#line 317 "metachop.met"
                        UnputChar(1);
#line 317 "metachop.met"
                        goto _exitDumpToken143;
#line 317 "metachop.met"
                    }
#line 317 "metachop.met"
                    break;
#line 317 "metachop.met"
                _exitDumpToken143 :;
#line 317 "metachop.met"
                default :
#line 317 "metachop.met"
                    lexEl.Value = metachop::INFE;
#line 317 "metachop.met"
                    firstOnLine = 0;
#line 317 "metachop.met"
                    tokenAhead = 1;
#line 317 "metachop.met"
                    PUT_COORD_CALL;
#line 317 "metachop.met"
                
#line 317 "metachop.met"
                    return(1);
#line 317 "metachop.met"
            }
#line 317 "metachop.met"
            break;
#line 317 "metachop.met"
        case '>' :
#line 317 "metachop.met"
            NextChar();
#line 317 "metachop.met"
            switch(c) {
#line 317 "metachop.met"
                case '>' :
#line 317 "metachop.met"
                    NextChar();
#line 317 "metachop.met"
                    switch(c) {
#line 317 "metachop.met"
                        case '=' :
#line 317 "metachop.met"
                            NextChar();
#line 317 "metachop.met"
                            lexEl.Value = metachop::SUPESUPEEGAL;
#line 317 "metachop.met"
                            firstOnLine = 0;
#line 317 "metachop.met"
                            tokenAhead = 1;
#line 317 "metachop.met"
                            PUT_COORD_CALL;
#line 317 "metachop.met"
                            return(1);
#line 317 "metachop.met"
                            break;
#line 317 "metachop.met"
                        _exitDumpToken155 :;
#line 317 "metachop.met"
                        default :
#line 317 "metachop.met"
                            lexEl.Value = metachop::SUPESUPE;
#line 317 "metachop.met"
                            firstOnLine = 0;
#line 317 "metachop.met"
                            tokenAhead = 1;
#line 317 "metachop.met"
                            PUT_COORD_CALL;
#line 317 "metachop.met"
                        
#line 317 "metachop.met"
                            return(1);
#line 317 "metachop.met"
                    }
#line 317 "metachop.met"
                    break;
#line 317 "metachop.met"
                case '=' :
#line 317 "metachop.met"
                    NextChar();
#line 317 "metachop.met"
                    lexEl.Value = metachop::SUPEEGAL;
#line 317 "metachop.met"
                    firstOnLine = 0;
#line 317 "metachop.met"
                    tokenAhead = 1;
#line 317 "metachop.met"
                    PUT_COORD_CALL;
#line 317 "metachop.met"
                    return(1);
#line 317 "metachop.met"
                    break;
#line 317 "metachop.met"
                _exitDumpToken154 :;
#line 317 "metachop.met"
                default :
#line 317 "metachop.met"
                    lexEl.Value = metachop::SUPE;
#line 317 "metachop.met"
                    firstOnLine = 0;
#line 317 "metachop.met"
                    tokenAhead = 1;
#line 317 "metachop.met"
                    PUT_COORD_CALL;
#line 317 "metachop.met"
                
#line 317 "metachop.met"
                    return(1);
#line 317 "metachop.met"
            }
#line 317 "metachop.met"
            break;
#line 317 "metachop.met"
        case '|' :
#line 317 "metachop.met"
            NextChar();
#line 317 "metachop.met"
            switch(c) {
#line 317 "metachop.met"
                case '=' :
#line 317 "metachop.met"
                    NextChar();
#line 317 "metachop.met"
                    lexEl.Value = metachop::VBAREGAL;
#line 317 "metachop.met"
                    firstOnLine = 0;
#line 317 "metachop.met"
                    tokenAhead = 1;
#line 317 "metachop.met"
                    PUT_COORD_CALL;
#line 317 "metachop.met"
                    return(1);
#line 317 "metachop.met"
                    break;
#line 317 "metachop.met"
                case '|' :
#line 317 "metachop.met"
                    NextChar();
#line 317 "metachop.met"
                    lexEl.Value = metachop::VBARVBAR;
#line 317 "metachop.met"
                    firstOnLine = 0;
#line 317 "metachop.met"
                    tokenAhead = 1;
#line 317 "metachop.met"
                    PUT_COORD_CALL;
#line 317 "metachop.met"
                    return(1);
#line 317 "metachop.met"
                    break;
#line 317 "metachop.met"
                _exitDumpToken158 :;
#line 317 "metachop.met"
                default :
#line 317 "metachop.met"
                    lexEl.Value = metachop::VBAR;
#line 317 "metachop.met"
                    firstOnLine = 0;
#line 317 "metachop.met"
                    tokenAhead = 1;
#line 317 "metachop.met"
                    PUT_COORD_CALL;
#line 317 "metachop.met"
                
#line 317 "metachop.met"
                    return(1);
#line 317 "metachop.met"
            }
#line 317 "metachop.met"
            break;
#line 317 "metachop.met"
        case '^' :
#line 317 "metachop.met"
            NextChar();
#line 317 "metachop.met"
            switch(c) {
#line 317 "metachop.met"
                case '=' :
#line 317 "metachop.met"
                    NextChar();
#line 317 "metachop.met"
                    lexEl.Value = metachop::CHAPEGAL;
#line 317 "metachop.met"
                    firstOnLine = 0;
#line 317 "metachop.met"
                    tokenAhead = 1;
#line 317 "metachop.met"
                    PUT_COORD_CALL;
#line 317 "metachop.met"
                    return(1);
#line 317 "metachop.met"
                    break;
#line 317 "metachop.met"
                _exitDumpToken161 :;
#line 317 "metachop.met"
                default :
#line 317 "metachop.met"
                    lexEl.Value = metachop::CHAP;
#line 317 "metachop.met"
                    firstOnLine = 0;
#line 317 "metachop.met"
                    tokenAhead = 1;
#line 317 "metachop.met"
                    PUT_COORD_CALL;
#line 317 "metachop.met"
                
#line 317 "metachop.met"
                    return(1);
#line 317 "metachop.met"
            }
#line 317 "metachop.met"
            break;
#line 317 "metachop.met"
        case '}' :
#line 317 "metachop.met"
            NextChar();
#line 317 "metachop.met"
            switch(c) {
#line 317 "metachop.met"
                case '}' :
#line 317 "metachop.met"
                    NextChar();
#line 317 "metachop.met"
                    lexEl.Value = metachop::AFERAFER;
#line 317 "metachop.met"
                    firstOnLine = 0;
#line 317 "metachop.met"
                    tokenAhead = 1;
#line 317 "metachop.met"
                    PUT_COORD_CALL;
#line 317 "metachop.met"
                    return(1);
#line 317 "metachop.met"
                    break;
#line 317 "metachop.met"
                _exitDumpToken163 :;
#line 317 "metachop.met"
                default :
#line 317 "metachop.met"
                    lexEl.Value = metachop::AFER;
#line 317 "metachop.met"
                    firstOnLine = 0;
#line 317 "metachop.met"
                    tokenAhead = 1;
#line 317 "metachop.met"
                    PUT_COORD_CALL;
#line 317 "metachop.met"
                
#line 317 "metachop.met"
                    return(1);
#line 317 "metachop.met"
            }
#line 317 "metachop.met"
            break;
#line 317 "metachop.met"
        case '?' :
#line 317 "metachop.met"
            NextChar();
#line 317 "metachop.met"
            lexEl.Value = metachop::INTE;
#line 317 "metachop.met"
            firstOnLine = 0;
#line 317 "metachop.met"
            tokenAhead = 1;
#line 317 "metachop.met"
            PUT_COORD_CALL;
#line 317 "metachop.met"
            return(1);
#line 317 "metachop.met"
            break;
#line 317 "metachop.met"
        case ';' :
#line 317 "metachop.met"
            NextChar();
#line 317 "metachop.met"
            lexEl.Value = metachop::PVIR;
#line 317 "metachop.met"
            firstOnLine = 0;
#line 317 "metachop.met"
            tokenAhead = 1;
#line 317 "metachop.met"
            PUT_COORD_CALL;
#line 317 "metachop.met"
            return(1);
#line 317 "metachop.met"
            break;
#line 317 "metachop.met"
        case '[' :
#line 317 "metachop.met"
            NextChar();
#line 317 "metachop.met"
            lexEl.Value = metachop::COUV;
#line 317 "metachop.met"
            firstOnLine = 0;
#line 317 "metachop.met"
            tokenAhead = 1;
#line 317 "metachop.met"
            PUT_COORD_CALL;
#line 317 "metachop.met"
            return(1);
#line 317 "metachop.met"
            break;
#line 317 "metachop.met"
        case '!' :
#line 317 "metachop.met"
            NextChar();
#line 317 "metachop.met"
            switch(c) {
#line 317 "metachop.met"
                case '=' :
#line 317 "metachop.met"
                    NextChar();
#line 317 "metachop.met"
                    lexEl.Value = metachop::EXCLEGAL;
#line 317 "metachop.met"
                    firstOnLine = 0;
#line 317 "metachop.met"
                    tokenAhead = 1;
#line 317 "metachop.met"
                    PUT_COORD_CALL;
#line 317 "metachop.met"
                    return(1);
#line 317 "metachop.met"
                    break;
#line 317 "metachop.met"
                _exitDumpToken168 :;
#line 317 "metachop.met"
                default :
#line 317 "metachop.met"
                    lexEl.Value = metachop::EXCL;
#line 317 "metachop.met"
                    firstOnLine = 0;
#line 317 "metachop.met"
                    tokenAhead = 1;
#line 317 "metachop.met"
                    PUT_COORD_CALL;
#line 317 "metachop.met"
                
#line 317 "metachop.met"
                    return(1);
#line 317 "metachop.met"
            }
#line 317 "metachop.met"
            break;
#line 317 "metachop.met"
        case '_' :
#line 317 "metachop.met"
            NextChar();
#line 317 "metachop.met"
            switch(c) {
#line 317 "metachop.met"
                case '_' :
#line 317 "metachop.met"
                    NextChar();
#line 317 "metachop.met"
                    if (GetStringS("extension__",1)) {
#line 317 "metachop.met"
                        lexEl.Value = metachop::__EXTENSION__;
#line 317 "metachop.met"
                        firstOnLine = 0;
#line 317 "metachop.met"
                        tokenAhead = 1;
#line 317 "metachop.met"
                        PUT_COORD_CALL;
#line 317 "metachop.met"
                        return(1);
#line 317 "metachop.met"
                    } else {
#line 317 "metachop.met"
                        UnputChar(1);
#line 317 "metachop.met"
                        goto _exitDumpToken170;
#line 317 "metachop.met"
                    }
#line 317 "metachop.met"
                    break;
#line 317 "metachop.met"
                case 'G' :
#line 317 "metachop.met"
                    NextChar();
#line 317 "metachop.met"
                    if (GetStringS("eneric",1)) {
#line 317 "metachop.met"
                        lexEl.Value = metachop::_GENERIC;
#line 317 "metachop.met"
                        firstOnLine = 0;
#line 317 "metachop.met"
                        tokenAhead = 1;
#line 317 "metachop.met"
                        PUT_COORD_CALL;
#line 317 "metachop.met"
                        return(1);
#line 317 "metachop.met"
                    } else {
#line 317 "metachop.met"
                        UnputChar(1);
#line 317 "metachop.met"
                        goto _exitDumpToken170;
#line 317 "metachop.met"
                    }
#line 317 "metachop.met"
                    break;
#line 317 "metachop.met"
                _exitDumpToken170 :;
#line 317 "metachop.met"
                default :
#line 317 "metachop.met"
                    UnputChar(1);
#line 317 "metachop.met"
                goto _exitDumpToken0;
#line 317 "metachop.met"
            }
#line 317 "metachop.met"
            break;
#line 317 "metachop.met"
        case '@' :
#line 317 "metachop.met"
            NextChar();
#line 317 "metachop.met"
            lexEl.Value = metachop::ARRO;
#line 317 "metachop.met"
            firstOnLine = 0;
#line 317 "metachop.met"
            tokenAhead = 1;
#line 317 "metachop.met"
            PUT_COORD_CALL;
#line 317 "metachop.met"
            return(1);
#line 317 "metachop.met"
            break;
#line 317 "metachop.met"
        _exitDumpToken0 :;
#line 317 "metachop.met"
        default :
#line 317 "metachop.met"
            break;
#line 317 "metachop.met"
    }
#line 317 "metachop.met"
    col = keepCurrCol ;
#line 317 "metachop.met"
    if(ptStockBuf > -1) UnputBuf ();
#line 317 "metachop.met"
    lexEl.Erase();
#line 317 "metachop.met"
    tokenAhead = 0;
#line 317 "metachop.met"
    if ( lastContextPos && !lastContextPos->nbRef) FreePos(lastContextPos);
#line 317 "metachop.met"
    lastContextPos = (PFILE_POSITION) 0 ;
#line 317 "metachop.met"
#line 318 "metachop.met"
    switch (c) {
#line 318 "metachop.met"
#line 319 "metachop.met"
        case 'a' :
#line 319 "metachop.met"
        case 'b' :
#line 319 "metachop.met"
        case 'c' :
#line 319 "metachop.met"
        case 'd' :
#line 319 "metachop.met"
        case 'e' :
#line 319 "metachop.met"
        case 'f' :
#line 319 "metachop.met"
        case 'g' :
#line 319 "metachop.met"
        case 'h' :
#line 319 "metachop.met"
        case 'i' :
#line 319 "metachop.met"
        case 'j' :
#line 319 "metachop.met"
        case 'k' :
#line 319 "metachop.met"
        case 'l' :
#line 319 "metachop.met"
        case 'm' :
#line 319 "metachop.met"
        case 'n' :
#line 319 "metachop.met"
        case 'o' :
#line 319 "metachop.met"
        case 'p' :
#line 319 "metachop.met"
        case 'q' :
#line 319 "metachop.met"
        case 'r' :
#line 319 "metachop.met"
        case 's' :
#line 319 "metachop.met"
        case 't' :
#line 319 "metachop.met"
        case 'u' :
#line 319 "metachop.met"
        case 'v' :
#line 319 "metachop.met"
        case 'w' :
#line 319 "metachop.met"
        case 'x' :
#line 319 "metachop.met"
        case 'y' :
#line 319 "metachop.met"
        case 'z' :
#line 319 "metachop.met"
        case 'A' :
#line 319 "metachop.met"
        case 'B' :
#line 319 "metachop.met"
        case 'C' :
#line 319 "metachop.met"
        case 'D' :
#line 319 "metachop.met"
        case 'E' :
#line 319 "metachop.met"
        case 'F' :
#line 319 "metachop.met"
        case 'G' :
#line 319 "metachop.met"
        case 'H' :
#line 319 "metachop.met"
        case 'I' :
#line 319 "metachop.met"
        case 'J' :
#line 319 "metachop.met"
        case 'K' :
#line 319 "metachop.met"
        case 'L' :
#line 319 "metachop.met"
        case 'M' :
#line 319 "metachop.met"
        case 'N' :
#line 319 "metachop.met"
        case 'O' :
#line 319 "metachop.met"
        case 'P' :
#line 319 "metachop.met"
        case 'Q' :
#line 319 "metachop.met"
        case 'R' :
#line 319 "metachop.met"
        case 'S' :
#line 319 "metachop.met"
        case 'T' :
#line 319 "metachop.met"
        case 'U' :
#line 319 "metachop.met"
        case 'V' :
#line 319 "metachop.met"
        case 'W' :
#line 319 "metachop.met"
        case 'X' :
#line 319 "metachop.met"
        case 'Y' :
#line 319 "metachop.met"
        case 'Z' :
#line 319 "metachop.met"
        case '_' :
#line 319 "metachop.met"
#line 320 "metachop.met"
#line 322 "metachop.met"
            while ((('a' <= c && c <= 'z')||('A' <= c && c <= 'Z')||(c == '_')||('0' <= c && c <= '9'))) { 
#line 322 "metachop.met"
#line 323 "metachop.met"
                {
#line 323 "metachop.met"
                    lexEl . AddChar(c);
#line 323 "metachop.met"
                    NextChar();
#line 323 "metachop.met"
                }
#line 323 "metachop.met"
            } 
#line 323 "metachop.met"
#line 324 "metachop.met"
            {
#line 324 "metachop.met"
                firstOnLine = 0 ; 
#line 324 "metachop.met"
                tokenAhead =1;
#line 324 "metachop.met"
                lexEl.Value = (SortKeyWord (IDENT));
#line 324 "metachop.met"
                PUT_COORD_CALL;
#line 324 "metachop.met"
                return(1);
#line 324 "metachop.met"
            }
#line 324 "metachop.met"
#line 324 "metachop.met"
            break ;
#line 324 "metachop.met"
#line 326 "metachop.met"
        case '"' :
#line 326 "metachop.met"
#line 327 "metachop.met"
            if (noString){
#line 327 "metachop.met"
#line 328 "metachop.met"
#line 329 "metachop.met"
                {
#line 329 "metachop.met"
                    lexEl . AddChar(c);
#line 329 "metachop.met"
                    NextChar();
#line 329 "metachop.met"
                }
#line 329 "metachop.met"
#line 330 "metachop.met"
                {
#line 330 "metachop.met"
                    firstOnLine = 0 ; 
#line 330 "metachop.met"
                    tokenAhead =1;
#line 330 "metachop.met"
                    lexEl.Value=DQUOTE;
#line 330 "metachop.met"
                    PUT_COORD_CALL;
#line 330 "metachop.met"
                    return(1);
#line 330 "metachop.met"
                }
#line 330 "metachop.met"
#line 330 "metachop.met"
#line 330 "metachop.met"
            } else {
#line 330 "metachop.met"
#line 333 "metachop.met"
#line 334 "metachop.met"
                if (!(((c == '"'))&& NextChar())) ;
#line 334 "metachop.met"
#line 336 "metachop.met"
                while (c != EOF) { 
#line 336 "metachop.met"
#line 338 "metachop.met"
                    switch (c) {
#line 338 "metachop.met"
#line 339 "metachop.met"
                        case '\r' :
#line 339 "metachop.met"
                        case '\n' :
#line 339 "metachop.met"
#line 339 "metachop.met"
                            {
#line 339 "metachop.met"
                                firstOnLine = 0 ; 
#line 339 "metachop.met"
                                tokenAhead =1;
#line 339 "metachop.met"
                                lexEl.Value=STRING;
#line 339 "metachop.met"
                                PUT_COORD_CALL;
#line 339 "metachop.met"
                                return(1);
#line 339 "metachop.met"
                            }
#line 339 "metachop.met"
                            break ;
#line 339 "metachop.met"
#line 340 "metachop.met"
                        case '"' :
#line 340 "metachop.met"
                            NextChar();
#line 340 "metachop.met"
#line 340 "metachop.met"
                            {
#line 340 "metachop.met"
                                firstOnLine = 0 ; 
#line 340 "metachop.met"
                                tokenAhead =1;
#line 340 "metachop.met"
                                lexEl.Value=STRING;
#line 340 "metachop.met"
                                PUT_COORD_CALL;
#line 340 "metachop.met"
                                return(1);
#line 340 "metachop.met"
                            }
#line 340 "metachop.met"
                            break ;
#line 340 "metachop.met"
#line 341 "metachop.met"
                        case '\\' :
#line 341 "metachop.met"
                            NextChar();
#line 341 "metachop.met"
#line 342 "metachop.met"
#line 343 "metachop.met"
                            {
#line 343 "metachop.met"
                                lexEl.AddString("\\");
#line 343 "metachop.met"
                            }
#line 343 "metachop.met"
#line 344 "metachop.met"
                            if (! (((c == '\r')))){
#line 344 "metachop.met"
#line 347 "metachop.met"
                                {
#line 347 "metachop.met"
                                    lexEl . AddChar(c);
#line 347 "metachop.met"
                                    NextChar();
#line 347 "metachop.met"
                                }
#line 347 "metachop.met"
                            } else {
#line 347 "metachop.met"
#line 350 "metachop.met"
                                if (!(c != EOF&& NextChar())) ;
#line 350 "metachop.met"
                            }
#line 350 "metachop.met"
#line 350 "metachop.met"
                            break ;
#line 350 "metachop.met"
#line 352 "metachop.met"
                        default : 
#line 352 "metachop.met"
                             if (c!= EOF) {
#line 352 "metachop.met"
#line 352 "metachop.met"
                                {
#line 352 "metachop.met"
                                    lexEl . AddChar(c);
#line 352 "metachop.met"
                                    NextChar();
#line 352 "metachop.met"
                                }
#line 352 "metachop.met"
                            }
#line 352 "metachop.met"
                            break ;
#line 352 "metachop.met"
                    }
#line 352 "metachop.met"
                } 
#line 352 "metachop.met"
#line 352 "metachop.met"
            }
#line 352 "metachop.met"
            break ;
#line 352 "metachop.met"
#line 355 "metachop.met"
        case '\'' :
#line 355 "metachop.met"
            NextChar();
#line 355 "metachop.met"
#line 357 "metachop.met"
            while (c != EOF) { 
#line 357 "metachop.met"
#line 359 "metachop.met"
                switch (c) {
#line 359 "metachop.met"
#line 360 "metachop.met"
                    case '\\' :
#line 360 "metachop.met"
                        NextChar();
#line 360 "metachop.met"
#line 361 "metachop.met"
#line 362 "metachop.met"
                        {
#line 362 "metachop.met"
                            lexEl.AddString("\\");
#line 362 "metachop.met"
                        }
#line 362 "metachop.met"
#line 363 "metachop.met"
                        {
#line 363 "metachop.met"
                            lexEl . AddChar(c);
#line 363 "metachop.met"
                            NextChar();
#line 363 "metachop.met"
                        }
#line 363 "metachop.met"
#line 363 "metachop.met"
                        break ;
#line 363 "metachop.met"
#line 365 "metachop.met"
                    case '\'' :
#line 365 "metachop.met"
                        NextChar();
#line 365 "metachop.met"
#line 366 "metachop.met"
#line 367 "metachop.met"
                        {
#line 367 "metachop.met"
                            firstOnLine = 0 ; 
#line 367 "metachop.met"
                            tokenAhead =1;
#line 367 "metachop.met"
                            lexEl.Value=CHARACT;
#line 367 "metachop.met"
                            PUT_COORD_CALL;
#line 367 "metachop.met"
                            return(1);
#line 367 "metachop.met"
                        }
#line 367 "metachop.met"
#line 367 "metachop.met"
                        break ;
#line 367 "metachop.met"
#line 369 "metachop.met"
                    default : 
#line 369 "metachop.met"
                         if (c!= EOF) {
#line 369 "metachop.met"
#line 369 "metachop.met"
                            {
#line 369 "metachop.met"
                                lexEl . AddChar(c);
#line 369 "metachop.met"
                                NextChar();
#line 369 "metachop.met"
                            }
#line 369 "metachop.met"
                        }
#line 369 "metachop.met"
                        break ;
#line 369 "metachop.met"
                }
#line 369 "metachop.met"
            } 
#line 369 "metachop.met"
            break ;
#line 369 "metachop.met"
#line 371 "metachop.met"
        case '1' :
#line 371 "metachop.met"
        case '2' :
#line 371 "metachop.met"
        case '3' :
#line 371 "metachop.met"
        case '4' :
#line 371 "metachop.met"
        case '5' :
#line 371 "metachop.met"
        case '6' :
#line 371 "metachop.met"
        case '7' :
#line 371 "metachop.met"
        case '8' :
#line 371 "metachop.met"
        case '9' :
#line 371 "metachop.met"
#line 373 "metachop.met"
#line 375 "metachop.met"
            while ((('0' <= c && c <= '9'))) { 
#line 375 "metachop.met"
#line 376 "metachop.met"
                {
#line 376 "metachop.met"
                    lexEl . AddChar(c);
#line 376 "metachop.met"
                    NextChar();
#line 376 "metachop.met"
                }
#line 376 "metachop.met"
            } 
#line 376 "metachop.met"
#line 377 "metachop.met"
            if (! (c != EOF)){
#line 377 "metachop.met"
#line 378 "metachop.met"
#line 379 "metachop.met"
                {
#line 379 "metachop.met"
                    firstOnLine = 0 ; 
#line 379 "metachop.met"
                    tokenAhead =1;
#line 379 "metachop.met"
                    lexEl.Value=INTEGER;
#line 379 "metachop.met"
                    PUT_COORD_CALL;
#line 379 "metachop.met"
                    return(1);
#line 379 "metachop.met"
                }
#line 379 "metachop.met"
#line 379 "metachop.met"
#line 379 "metachop.met"
            }
#line 379 "metachop.met"
#line 381 "metachop.met"
            switch (c) {
#line 381 "metachop.met"
#line 382 "metachop.met"
                case 'l' :
#line 382 "metachop.met"
                case 'L' :
#line 382 "metachop.met"
                    NextChar();
#line 382 "metachop.met"
#line 383 "metachop.met"
                    switch (c) {
#line 383 "metachop.met"
#line 384 "metachop.met"
                        case 'u' :
#line 384 "metachop.met"
                        case 'U' :
#line 384 "metachop.met"
                            NextChar();
#line 384 "metachop.met"
#line 384 "metachop.met"
                            {
#line 384 "metachop.met"
                                firstOnLine = 0 ; 
#line 384 "metachop.met"
                                tokenAhead =1;
#line 384 "metachop.met"
                                lexEl.Value=ULINTEGER;
#line 384 "metachop.met"
                                PUT_COORD_CALL;
#line 384 "metachop.met"
                                return(1);
#line 384 "metachop.met"
                            }
#line 384 "metachop.met"
                            break ;
#line 384 "metachop.met"
#line 385 "metachop.met"
                        case 'L' :
#line 385 "metachop.met"
                        case 'l' :
#line 385 "metachop.met"
                            NextChar();
#line 385 "metachop.met"
#line 386 "metachop.met"
#line 387 "metachop.met"
                            switch (c) {
#line 387 "metachop.met"
#line 388 "metachop.met"
                                case 'u' :
#line 388 "metachop.met"
                                case 'U' :
#line 388 "metachop.met"
                                    NextChar();
#line 388 "metachop.met"
#line 388 "metachop.met"
                                    {
#line 388 "metachop.met"
                                        firstOnLine = 0 ; 
#line 388 "metachop.met"
                                        tokenAhead =1;
#line 388 "metachop.met"
                                        lexEl.Value=ULLINTEGER;
#line 388 "metachop.met"
                                        PUT_COORD_CALL;
#line 388 "metachop.met"
                                        return(1);
#line 388 "metachop.met"
                                    }
#line 388 "metachop.met"
                                    break ;
#line 388 "metachop.met"
#line 389 "metachop.met"
                                default : 
#line 389 "metachop.met"
                                     if (c!= EOF) {
#line 389 "metachop.met"
#line 389 "metachop.met"
                                        {
#line 389 "metachop.met"
                                            firstOnLine = 0 ; 
#line 389 "metachop.met"
                                            tokenAhead =1;
#line 389 "metachop.met"
                                            lexEl.Value=LLINTEGER;
#line 389 "metachop.met"
                                            PUT_COORD_CALL;
#line 389 "metachop.met"
                                            return(1);
#line 389 "metachop.met"
                                        }
#line 389 "metachop.met"
                                    }
#line 389 "metachop.met"
                                    break ;
#line 389 "metachop.met"
                            }
#line 389 "metachop.met"
#line 389 "metachop.met"
                            break ;
#line 389 "metachop.met"
#line 392 "metachop.met"
                        default : 
#line 392 "metachop.met"
                             if (c!= EOF) {
#line 392 "metachop.met"
#line 392 "metachop.met"
                                {
#line 392 "metachop.met"
                                    firstOnLine = 0 ; 
#line 392 "metachop.met"
                                    tokenAhead =1;
#line 392 "metachop.met"
                                    lexEl.Value=LINTEGER;
#line 392 "metachop.met"
                                    PUT_COORD_CALL;
#line 392 "metachop.met"
                                    return(1);
#line 392 "metachop.met"
                                }
#line 392 "metachop.met"
                            }
#line 392 "metachop.met"
                            break ;
#line 392 "metachop.met"
                    }
#line 392 "metachop.met"
                    break ;
#line 392 "metachop.met"
#line 394 "metachop.met"
                case 'u' :
#line 394 "metachop.met"
                case 'U' :
#line 394 "metachop.met"
                    NextChar();
#line 394 "metachop.met"
#line 395 "metachop.met"
                    switch (c) {
#line 395 "metachop.met"
#line 396 "metachop.met"
                        case 'l' :
#line 396 "metachop.met"
                        case 'L' :
#line 396 "metachop.met"
                            NextChar();
#line 396 "metachop.met"
#line 397 "metachop.met"
#line 398 "metachop.met"
                            switch (c) {
#line 398 "metachop.met"
#line 399 "metachop.met"
                                case 'L' :
#line 399 "metachop.met"
                                case 'l' :
#line 399 "metachop.met"
                                    NextChar();
#line 399 "metachop.met"
#line 399 "metachop.met"
                                    {
#line 399 "metachop.met"
                                        firstOnLine = 0 ; 
#line 399 "metachop.met"
                                        tokenAhead =1;
#line 399 "metachop.met"
                                        lexEl.Value=ULLINTEGER;
#line 399 "metachop.met"
                                        PUT_COORD_CALL;
#line 399 "metachop.met"
                                        return(1);
#line 399 "metachop.met"
                                    }
#line 399 "metachop.met"
                                    break ;
#line 399 "metachop.met"
#line 400 "metachop.met"
                                default : 
#line 400 "metachop.met"
                                     if (c!= EOF) {
#line 400 "metachop.met"
#line 400 "metachop.met"
                                        {
#line 400 "metachop.met"
                                            firstOnLine = 0 ; 
#line 400 "metachop.met"
                                            tokenAhead =1;
#line 400 "metachop.met"
                                            lexEl.Value=ULINTEGER;
#line 400 "metachop.met"
                                            PUT_COORD_CALL;
#line 400 "metachop.met"
                                            return(1);
#line 400 "metachop.met"
                                        }
#line 400 "metachop.met"
                                    }
#line 400 "metachop.met"
                                    break ;
#line 400 "metachop.met"
                            }
#line 400 "metachop.met"
#line 400 "metachop.met"
                            break ;
#line 400 "metachop.met"
#line 403 "metachop.met"
                        default : 
#line 403 "metachop.met"
                             if (c!= EOF) {
#line 403 "metachop.met"
#line 403 "metachop.met"
                                {
#line 403 "metachop.met"
                                    firstOnLine = 0 ; 
#line 403 "metachop.met"
                                    tokenAhead =1;
#line 403 "metachop.met"
                                    lexEl.Value=UINTEGER;
#line 403 "metachop.met"
                                    PUT_COORD_CALL;
#line 403 "metachop.met"
                                    return(1);
#line 403 "metachop.met"
                                }
#line 403 "metachop.met"
                            }
#line 403 "metachop.met"
                            break ;
#line 403 "metachop.met"
                    }
#line 403 "metachop.met"
                    break ;
#line 403 "metachop.met"
#line 405 "metachop.met"
                case 'e' :
#line 405 "metachop.met"
                case 'E' :
#line 405 "metachop.met"
                    NextChar();
#line 405 "metachop.met"
#line 406 "metachop.met"
#line 407 "metachop.met"
                    {
#line 407 "metachop.met"
                        lexEl.AddString("e");
#line 407 "metachop.met"
                    }
#line 407 "metachop.met"
#line 408 "metachop.met"
                    if (((c == '+')||(c == '-'))){
#line 408 "metachop.met"
#line 409 "metachop.met"
                        {
#line 409 "metachop.met"
                            lexEl . AddChar(c);
#line 409 "metachop.met"
                            NextChar();
#line 409 "metachop.met"
                        }
#line 409 "metachop.met"
                    }
#line 409 "metachop.met"
#line 410 "metachop.met"
                    while ((('0' <= c && c <= '9'))) { 
#line 410 "metachop.met"
#line 411 "metachop.met"
                        {
#line 411 "metachop.met"
                            lexEl . AddChar(c);
#line 411 "metachop.met"
                            NextChar();
#line 411 "metachop.met"
                        }
#line 411 "metachop.met"
                    } 
#line 411 "metachop.met"
#line 412 "metachop.met"
                    switch (c) {
#line 412 "metachop.met"
#line 413 "metachop.met"
                        case 'f' :
#line 413 "metachop.met"
#line 414 "metachop.met"
#line 415 "metachop.met"
                            {
#line 415 "metachop.met"
                                lexEl . AddChar(c);
#line 415 "metachop.met"
                                NextChar();
#line 415 "metachop.met"
                            }
#line 415 "metachop.met"
#line 416 "metachop.met"
                            switch (c) {
#line 416 "metachop.met"
#line 417 "metachop.met"
                                case '1' :
#line 417 "metachop.met"
#line 418 "metachop.met"
#line 419 "metachop.met"
                                    {
#line 419 "metachop.met"
                                        lexEl . AddChar(c);
#line 419 "metachop.met"
                                        NextChar();
#line 419 "metachop.met"
                                    }
#line 419 "metachop.met"
#line 420 "metachop.met"
                                    switch (c) {
#line 420 "metachop.met"
#line 421 "metachop.met"
                                        case '6' :
#line 421 "metachop.met"
#line 421 "metachop.met"
                                            {
#line 421 "metachop.met"
                                                lexEl . AddChar(c);
#line 421 "metachop.met"
                                                NextChar();
#line 421 "metachop.met"
                                            }
#line 421 "metachop.met"
                                            break ;
#line 421 "metachop.met"
#line 422 "metachop.met"
                                        case '2' :
#line 422 "metachop.met"
#line 423 "metachop.met"
#line 424 "metachop.met"
                                            switch (c) {
#line 424 "metachop.met"
#line 425 "metachop.met"
                                                case '8' :
#line 425 "metachop.met"
#line 425 "metachop.met"
                                                    {
#line 425 "metachop.met"
                                                        lexEl . AddChar(c);
#line 425 "metachop.met"
                                                        NextChar();
#line 425 "metachop.met"
                                                    }
#line 425 "metachop.met"
                                                    break ;
#line 425 "metachop.met"
#line 426 "metachop.met"
                                                default : 
#line 426 "metachop.met"
                                                     if (c!= EOF) {
#line 426 "metachop.met"
#line 426 "metachop.met"
                                                        if (!(((c == '8'))&& NextChar())) ;
#line 426 "metachop.met"
                                                    }
#line 426 "metachop.met"
                                                    break ;
#line 426 "metachop.met"
                                            }
#line 426 "metachop.met"
#line 426 "metachop.met"
                                            break ;
#line 426 "metachop.met"
#line 429 "metachop.met"
                                        default : 
#line 429 "metachop.met"
                                             if (c!= EOF) {
#line 429 "metachop.met"
#line 429 "metachop.met"
                                                if (!(((c == '6'))&& NextChar())) ;
#line 429 "metachop.met"
                                            }
#line 429 "metachop.met"
                                            break ;
#line 429 "metachop.met"
                                    }
#line 429 "metachop.met"
#line 429 "metachop.met"
                                    break ;
#line 429 "metachop.met"
#line 432 "metachop.met"
                                case '6' :
#line 432 "metachop.met"
#line 433 "metachop.met"
#line 434 "metachop.met"
                                    {
#line 434 "metachop.met"
                                        lexEl . AddChar(c);
#line 434 "metachop.met"
                                        NextChar();
#line 434 "metachop.met"
                                    }
#line 434 "metachop.met"
#line 435 "metachop.met"
                                    if (((c == '4'))){
#line 435 "metachop.met"
#line 436 "metachop.met"
                                        {
#line 436 "metachop.met"
                                            lexEl . AddChar(c);
#line 436 "metachop.met"
                                            NextChar();
#line 436 "metachop.met"
                                        }
#line 436 "metachop.met"
                                    } else {
#line 436 "metachop.met"
#line 438 "metachop.met"
                                        if (!(((c == '4'))&& NextChar())) ;
#line 438 "metachop.met"
                                    }
#line 438 "metachop.met"
#line 438 "metachop.met"
                                    break ;
#line 438 "metachop.met"
                            }
#line 438 "metachop.met"
#line 438 "metachop.met"
                            break ;
#line 438 "metachop.met"
#line 442 "metachop.met"
                        case 'b' :
#line 442 "metachop.met"
#line 443 "metachop.met"
#line 444 "metachop.met"
                            {
#line 444 "metachop.met"
                                lexEl . AddChar(c);
#line 444 "metachop.met"
                                NextChar();
#line 444 "metachop.met"
                            }
#line 444 "metachop.met"
#line 445 "metachop.met"
                            if (! (((c == 'f')))){
#line 445 "metachop.met"
#line 446 "metachop.met"
                                if (!(((c == 'f'))&& NextChar())) ;
#line 446 "metachop.met"
                            } else {
#line 446 "metachop.met"
#line 448 "metachop.met"
                                {
#line 448 "metachop.met"
                                    lexEl . AddChar(c);
#line 448 "metachop.met"
                                    NextChar();
#line 448 "metachop.met"
                                }
#line 448 "metachop.met"
                            }
#line 448 "metachop.met"
#line 449 "metachop.met"
                            if (! (((c == '1')))){
#line 449 "metachop.met"
#line 450 "metachop.met"
                                if (!(((c == '1'))&& NextChar())) ;
#line 450 "metachop.met"
                            } else {
#line 450 "metachop.met"
#line 452 "metachop.met"
                                {
#line 452 "metachop.met"
                                    lexEl . AddChar(c);
#line 452 "metachop.met"
                                    NextChar();
#line 452 "metachop.met"
                                }
#line 452 "metachop.met"
                            }
#line 452 "metachop.met"
#line 453 "metachop.met"
                            if (! (((c == '6')))){
#line 453 "metachop.met"
#line 454 "metachop.met"
                                if (!(((c == '6'))&& NextChar())) ;
#line 454 "metachop.met"
                            } else {
#line 454 "metachop.met"
#line 456 "metachop.met"
                                {
#line 456 "metachop.met"
                                    lexEl . AddChar(c);
#line 456 "metachop.met"
                                    NextChar();
#line 456 "metachop.met"
                                }
#line 456 "metachop.met"
                            }
#line 456 "metachop.met"
#line 456 "metachop.met"
                            break ;
#line 456 "metachop.met"
#line 458 "metachop.met"
                        case 'F' :
#line 458 "metachop.met"
#line 459 "metachop.met"
#line 460 "metachop.met"
                            {
#line 460 "metachop.met"
                                lexEl . AddChar(c);
#line 460 "metachop.met"
                                NextChar();
#line 460 "metachop.met"
                            }
#line 460 "metachop.met"
#line 461 "metachop.met"
                            switch (c) {
#line 461 "metachop.met"
#line 462 "metachop.met"
                                case '1' :
#line 462 "metachop.met"
#line 463 "metachop.met"
#line 464 "metachop.met"
                                    {
#line 464 "metachop.met"
                                        lexEl . AddChar(c);
#line 464 "metachop.met"
                                        NextChar();
#line 464 "metachop.met"
                                    }
#line 464 "metachop.met"
#line 465 "metachop.met"
                                    switch (c) {
#line 465 "metachop.met"
#line 466 "metachop.met"
                                        case '6' :
#line 466 "metachop.met"
#line 466 "metachop.met"
                                            {
#line 466 "metachop.met"
                                                lexEl . AddChar(c);
#line 466 "metachop.met"
                                                NextChar();
#line 466 "metachop.met"
                                            }
#line 466 "metachop.met"
                                            break ;
#line 466 "metachop.met"
#line 467 "metachop.met"
                                        case '2' :
#line 467 "metachop.met"
#line 468 "metachop.met"
#line 469 "metachop.met"
                                            switch (c) {
#line 469 "metachop.met"
#line 470 "metachop.met"
                                                case '8' :
#line 470 "metachop.met"
#line 470 "metachop.met"
                                                    {
#line 470 "metachop.met"
                                                        lexEl . AddChar(c);
#line 470 "metachop.met"
                                                        NextChar();
#line 470 "metachop.met"
                                                    }
#line 470 "metachop.met"
                                                    break ;
#line 470 "metachop.met"
#line 471 "metachop.met"
                                                default : 
#line 471 "metachop.met"
                                                     if (c!= EOF) {
#line 471 "metachop.met"
#line 471 "metachop.met"
                                                        if (!(((c == '8'))&& NextChar())) ;
#line 471 "metachop.met"
                                                    }
#line 471 "metachop.met"
                                                    break ;
#line 471 "metachop.met"
                                            }
#line 471 "metachop.met"
#line 471 "metachop.met"
                                            break ;
#line 471 "metachop.met"
#line 474 "metachop.met"
                                        default : 
#line 474 "metachop.met"
                                             if (c!= EOF) {
#line 474 "metachop.met"
#line 474 "metachop.met"
                                                if (!(((c == '6'))&& NextChar())) ;
#line 474 "metachop.met"
                                            }
#line 474 "metachop.met"
                                            break ;
#line 474 "metachop.met"
                                    }
#line 474 "metachop.met"
#line 474 "metachop.met"
                                    break ;
#line 474 "metachop.met"
#line 477 "metachop.met"
                                case '6' :
#line 477 "metachop.met"
#line 478 "metachop.met"
#line 479 "metachop.met"
                                    {
#line 479 "metachop.met"
                                        lexEl . AddChar(c);
#line 479 "metachop.met"
                                        NextChar();
#line 479 "metachop.met"
                                    }
#line 479 "metachop.met"
#line 480 "metachop.met"
                                    if (((c == '4'))){
#line 480 "metachop.met"
#line 481 "metachop.met"
                                        {
#line 481 "metachop.met"
                                            lexEl . AddChar(c);
#line 481 "metachop.met"
                                            NextChar();
#line 481 "metachop.met"
                                        }
#line 481 "metachop.met"
                                    } else {
#line 481 "metachop.met"
#line 483 "metachop.met"
                                        if (!(((c == '4'))&& NextChar())) ;
#line 483 "metachop.met"
                                    }
#line 483 "metachop.met"
#line 483 "metachop.met"
                                    break ;
#line 483 "metachop.met"
                            }
#line 483 "metachop.met"
#line 483 "metachop.met"
                            break ;
#line 483 "metachop.met"
#line 487 "metachop.met"
                        case 'B' :
#line 487 "metachop.met"
#line 488 "metachop.met"
#line 489 "metachop.met"
                            {
#line 489 "metachop.met"
                                lexEl . AddChar(c);
#line 489 "metachop.met"
                                NextChar();
#line 489 "metachop.met"
                            }
#line 489 "metachop.met"
#line 490 "metachop.met"
                            if (! (((c == 'F')))){
#line 490 "metachop.met"
#line 491 "metachop.met"
                                if (!(((c == 'F'))&& NextChar())) ;
#line 491 "metachop.met"
                            } else {
#line 491 "metachop.met"
#line 493 "metachop.met"
                                {
#line 493 "metachop.met"
                                    lexEl . AddChar(c);
#line 493 "metachop.met"
                                    NextChar();
#line 493 "metachop.met"
                                }
#line 493 "metachop.met"
                            }
#line 493 "metachop.met"
#line 494 "metachop.met"
                            if (! (((c == '1')))){
#line 494 "metachop.met"
#line 495 "metachop.met"
                                if (!(((c == '1'))&& NextChar())) ;
#line 495 "metachop.met"
                            } else {
#line 495 "metachop.met"
#line 497 "metachop.met"
                                {
#line 497 "metachop.met"
                                    lexEl . AddChar(c);
#line 497 "metachop.met"
                                    NextChar();
#line 497 "metachop.met"
                                }
#line 497 "metachop.met"
                            }
#line 497 "metachop.met"
#line 498 "metachop.met"
                            if (! (((c == '6')))){
#line 498 "metachop.met"
#line 499 "metachop.met"
                                if (!(((c == '6'))&& NextChar())) ;
#line 499 "metachop.met"
                            } else {
#line 499 "metachop.met"
#line 501 "metachop.met"
                                {
#line 501 "metachop.met"
                                    lexEl . AddChar(c);
#line 501 "metachop.met"
                                    NextChar();
#line 501 "metachop.met"
                                }
#line 501 "metachop.met"
                            }
#line 501 "metachop.met"
#line 501 "metachop.met"
                            break ;
#line 501 "metachop.met"
#line 503 "metachop.met"
                        case 'l' :
#line 503 "metachop.met"
#line 503 "metachop.met"
                            {
#line 503 "metachop.met"
                                lexEl . AddChar(c);
#line 503 "metachop.met"
                                NextChar();
#line 503 "metachop.met"
                            }
#line 503 "metachop.met"
                            break ;
#line 503 "metachop.met"
#line 504 "metachop.met"
                        case 'L' :
#line 504 "metachop.met"
#line 504 "metachop.met"
                            {
#line 504 "metachop.met"
                                lexEl . AddChar(c);
#line 504 "metachop.met"
                                NextChar();
#line 504 "metachop.met"
                            }
#line 504 "metachop.met"
                            break ;
#line 504 "metachop.met"
                    }
#line 504 "metachop.met"
#line 506 "metachop.met"
                    {
#line 506 "metachop.met"
                        firstOnLine = 0 ; 
#line 506 "metachop.met"
                        tokenAhead =1;
#line 506 "metachop.met"
                        lexEl.Value=FLOATVAL;
#line 506 "metachop.met"
                        PUT_COORD_CALL;
#line 506 "metachop.met"
                        return(1);
#line 506 "metachop.met"
                    }
#line 506 "metachop.met"
#line 506 "metachop.met"
                    break ;
#line 506 "metachop.met"
#line 508 "metachop.met"
                case '.' :
#line 508 "metachop.met"
#line 509 "metachop.met"
#line 510 "metachop.met"
                    {
#line 510 "metachop.met"
                        lexEl . AddChar(c);
#line 510 "metachop.met"
                        NextChar();
#line 510 "metachop.met"
                    }
#line 510 "metachop.met"
#line 511 "metachop.met"
                    while ((('0' <= c && c <= '9'))) { 
#line 511 "metachop.met"
#line 512 "metachop.met"
                        {
#line 512 "metachop.met"
                            lexEl . AddChar(c);
#line 512 "metachop.met"
                            NextChar();
#line 512 "metachop.met"
                        }
#line 512 "metachop.met"
                    } 
#line 512 "metachop.met"
#line 513 "metachop.met"
                    if (((c == 'e')||(c == 'E'))&& NextChar()){
#line 513 "metachop.met"
#line 514 "metachop.met"
#line 515 "metachop.met"
                        {
#line 515 "metachop.met"
                            lexEl.AddString("e");
#line 515 "metachop.met"
                        }
#line 515 "metachop.met"
#line 516 "metachop.met"
                        if (((c == '+')||(c == '-'))){
#line 516 "metachop.met"
#line 517 "metachop.met"
                            {
#line 517 "metachop.met"
                                lexEl . AddChar(c);
#line 517 "metachop.met"
                                NextChar();
#line 517 "metachop.met"
                            }
#line 517 "metachop.met"
                        }
#line 517 "metachop.met"
#line 518 "metachop.met"
                        while ((('0' <= c && c <= '9'))) { 
#line 518 "metachop.met"
#line 519 "metachop.met"
                            {
#line 519 "metachop.met"
                                lexEl . AddChar(c);
#line 519 "metachop.met"
                                NextChar();
#line 519 "metachop.met"
                            }
#line 519 "metachop.met"
                        } 
#line 519 "metachop.met"
#line 519 "metachop.met"
#line 519 "metachop.met"
                    }
#line 519 "metachop.met"
#line 521 "metachop.met"
                    switch (c) {
#line 521 "metachop.met"
#line 522 "metachop.met"
                        case 'f' :
#line 522 "metachop.met"
#line 523 "metachop.met"
#line 524 "metachop.met"
                            {
#line 524 "metachop.met"
                                lexEl . AddChar(c);
#line 524 "metachop.met"
                                NextChar();
#line 524 "metachop.met"
                            }
#line 524 "metachop.met"
#line 525 "metachop.met"
                            switch (c) {
#line 525 "metachop.met"
#line 526 "metachop.met"
                                case '1' :
#line 526 "metachop.met"
#line 527 "metachop.met"
#line 528 "metachop.met"
                                    {
#line 528 "metachop.met"
                                        lexEl . AddChar(c);
#line 528 "metachop.met"
                                        NextChar();
#line 528 "metachop.met"
                                    }
#line 528 "metachop.met"
#line 529 "metachop.met"
                                    switch (c) {
#line 529 "metachop.met"
#line 530 "metachop.met"
                                        case '6' :
#line 530 "metachop.met"
#line 530 "metachop.met"
                                            {
#line 530 "metachop.met"
                                                lexEl . AddChar(c);
#line 530 "metachop.met"
                                                NextChar();
#line 530 "metachop.met"
                                            }
#line 530 "metachop.met"
                                            break ;
#line 530 "metachop.met"
#line 531 "metachop.met"
                                        case '2' :
#line 531 "metachop.met"
#line 532 "metachop.met"
#line 533 "metachop.met"
                                            switch (c) {
#line 533 "metachop.met"
#line 534 "metachop.met"
                                                case '8' :
#line 534 "metachop.met"
#line 534 "metachop.met"
                                                    {
#line 534 "metachop.met"
                                                        lexEl . AddChar(c);
#line 534 "metachop.met"
                                                        NextChar();
#line 534 "metachop.met"
                                                    }
#line 534 "metachop.met"
                                                    break ;
#line 534 "metachop.met"
#line 535 "metachop.met"
                                                default : 
#line 535 "metachop.met"
                                                     if (c!= EOF) {
#line 535 "metachop.met"
#line 535 "metachop.met"
                                                        if (!(((c == '8'))&& NextChar())) ;
#line 535 "metachop.met"
                                                    }
#line 535 "metachop.met"
                                                    break ;
#line 535 "metachop.met"
                                            }
#line 535 "metachop.met"
#line 535 "metachop.met"
                                            break ;
#line 535 "metachop.met"
#line 538 "metachop.met"
                                        default : 
#line 538 "metachop.met"
                                             if (c!= EOF) {
#line 538 "metachop.met"
#line 538 "metachop.met"
                                                if (!(((c == '6'))&& NextChar())) ;
#line 538 "metachop.met"
                                            }
#line 538 "metachop.met"
                                            break ;
#line 538 "metachop.met"
                                    }
#line 538 "metachop.met"
#line 538 "metachop.met"
                                    break ;
#line 538 "metachop.met"
#line 541 "metachop.met"
                                case '6' :
#line 541 "metachop.met"
#line 542 "metachop.met"
#line 543 "metachop.met"
                                    {
#line 543 "metachop.met"
                                        lexEl . AddChar(c);
#line 543 "metachop.met"
                                        NextChar();
#line 543 "metachop.met"
                                    }
#line 543 "metachop.met"
#line 544 "metachop.met"
                                    if (((c == '4'))){
#line 544 "metachop.met"
#line 545 "metachop.met"
                                        {
#line 545 "metachop.met"
                                            lexEl . AddChar(c);
#line 545 "metachop.met"
                                            NextChar();
#line 545 "metachop.met"
                                        }
#line 545 "metachop.met"
                                    } else {
#line 545 "metachop.met"
#line 547 "metachop.met"
                                        if (!(((c == '4'))&& NextChar())) ;
#line 547 "metachop.met"
                                    }
#line 547 "metachop.met"
#line 547 "metachop.met"
                                    break ;
#line 547 "metachop.met"
                            }
#line 547 "metachop.met"
#line 547 "metachop.met"
                            break ;
#line 547 "metachop.met"
#line 551 "metachop.met"
                        case 'F' :
#line 551 "metachop.met"
#line 552 "metachop.met"
#line 553 "metachop.met"
                            {
#line 553 "metachop.met"
                                lexEl . AddChar(c);
#line 553 "metachop.met"
                                NextChar();
#line 553 "metachop.met"
                            }
#line 553 "metachop.met"
#line 554 "metachop.met"
                            switch (c) {
#line 554 "metachop.met"
#line 555 "metachop.met"
                                case '1' :
#line 555 "metachop.met"
#line 556 "metachop.met"
#line 557 "metachop.met"
                                    {
#line 557 "metachop.met"
                                        lexEl . AddChar(c);
#line 557 "metachop.met"
                                        NextChar();
#line 557 "metachop.met"
                                    }
#line 557 "metachop.met"
#line 558 "metachop.met"
                                    switch (c) {
#line 558 "metachop.met"
#line 559 "metachop.met"
                                        case '6' :
#line 559 "metachop.met"
#line 559 "metachop.met"
                                            {
#line 559 "metachop.met"
                                                lexEl . AddChar(c);
#line 559 "metachop.met"
                                                NextChar();
#line 559 "metachop.met"
                                            }
#line 559 "metachop.met"
                                            break ;
#line 559 "metachop.met"
#line 560 "metachop.met"
                                        case '2' :
#line 560 "metachop.met"
#line 561 "metachop.met"
#line 562 "metachop.met"
                                            switch (c) {
#line 562 "metachop.met"
#line 563 "metachop.met"
                                                case '8' :
#line 563 "metachop.met"
#line 563 "metachop.met"
                                                    {
#line 563 "metachop.met"
                                                        lexEl . AddChar(c);
#line 563 "metachop.met"
                                                        NextChar();
#line 563 "metachop.met"
                                                    }
#line 563 "metachop.met"
                                                    break ;
#line 563 "metachop.met"
#line 564 "metachop.met"
                                                default : 
#line 564 "metachop.met"
                                                     if (c!= EOF) {
#line 564 "metachop.met"
#line 564 "metachop.met"
                                                        if (!(((c == '8'))&& NextChar())) ;
#line 564 "metachop.met"
                                                    }
#line 564 "metachop.met"
                                                    break ;
#line 564 "metachop.met"
                                            }
#line 564 "metachop.met"
#line 564 "metachop.met"
                                            break ;
#line 564 "metachop.met"
#line 567 "metachop.met"
                                        default : 
#line 567 "metachop.met"
                                             if (c!= EOF) {
#line 567 "metachop.met"
#line 567 "metachop.met"
                                                if (!(((c == '6'))&& NextChar())) ;
#line 567 "metachop.met"
                                            }
#line 567 "metachop.met"
                                            break ;
#line 567 "metachop.met"
                                    }
#line 567 "metachop.met"
#line 567 "metachop.met"
                                    break ;
#line 567 "metachop.met"
#line 570 "metachop.met"
                                case '6' :
#line 570 "metachop.met"
#line 571 "metachop.met"
#line 572 "metachop.met"
                                    {
#line 572 "metachop.met"
                                        lexEl . AddChar(c);
#line 572 "metachop.met"
                                        NextChar();
#line 572 "metachop.met"
                                    }
#line 572 "metachop.met"
#line 573 "metachop.met"
                                    if (((c == '4'))){
#line 573 "metachop.met"
#line 574 "metachop.met"
                                        {
#line 574 "metachop.met"
                                            lexEl . AddChar(c);
#line 574 "metachop.met"
                                            NextChar();
#line 574 "metachop.met"
                                        }
#line 574 "metachop.met"
                                    } else {
#line 574 "metachop.met"
#line 576 "metachop.met"
                                        if (!(((c == '4'))&& NextChar())) ;
#line 576 "metachop.met"
                                    }
#line 576 "metachop.met"
#line 576 "metachop.met"
                                    break ;
#line 576 "metachop.met"
                            }
#line 576 "metachop.met"
#line 576 "metachop.met"
                            break ;
#line 576 "metachop.met"
#line 580 "metachop.met"
                        case 'l' :
#line 580 "metachop.met"
#line 580 "metachop.met"
                            {
#line 580 "metachop.met"
                                lexEl . AddChar(c);
#line 580 "metachop.met"
                                NextChar();
#line 580 "metachop.met"
                            }
#line 580 "metachop.met"
                            break ;
#line 580 "metachop.met"
#line 581 "metachop.met"
                        case 'L' :
#line 581 "metachop.met"
#line 581 "metachop.met"
                            {
#line 581 "metachop.met"
                                lexEl . AddChar(c);
#line 581 "metachop.met"
                                NextChar();
#line 581 "metachop.met"
                            }
#line 581 "metachop.met"
                            break ;
#line 581 "metachop.met"
                    }
#line 581 "metachop.met"
#line 583 "metachop.met"
                    {
#line 583 "metachop.met"
                        firstOnLine = 0 ; 
#line 583 "metachop.met"
                        tokenAhead =1;
#line 583 "metachop.met"
                        lexEl.Value=FLOATVAL;
#line 583 "metachop.met"
                        PUT_COORD_CALL;
#line 583 "metachop.met"
                        return(1);
#line 583 "metachop.met"
                    }
#line 583 "metachop.met"
#line 583 "metachop.met"
                    break ;
#line 583 "metachop.met"
#line 585 "metachop.met"
                default : 
#line 585 "metachop.met"
                     if (c!= EOF) {
#line 585 "metachop.met"
#line 585 "metachop.met"
                        {
#line 585 "metachop.met"
                            firstOnLine = 0 ; 
#line 585 "metachop.met"
                            tokenAhead =1;
#line 585 "metachop.met"
                            lexEl.Value=INTEGER;
#line 585 "metachop.met"
                            PUT_COORD_CALL;
#line 585 "metachop.met"
                            return(1);
#line 585 "metachop.met"
                        }
#line 585 "metachop.met"
                    }
#line 585 "metachop.met"
                    break ;
#line 585 "metachop.met"
            }
#line 585 "metachop.met"
#line 585 "metachop.met"
            break ;
#line 585 "metachop.met"
#line 588 "metachop.met"
        case '0' :
#line 588 "metachop.met"
            NextChar();
#line 588 "metachop.met"
#line 589 "metachop.met"
#line 590 "metachop.met"
            if (! (c != EOF)){
#line 590 "metachop.met"
#line 591 "metachop.met"
#line 592 "metachop.met"
                {
#line 592 "metachop.met"
                    lexEl.AddString("0");
#line 592 "metachop.met"
                }
#line 592 "metachop.met"
#line 593 "metachop.met"
                {
#line 593 "metachop.met"
                    firstOnLine = 0 ; 
#line 593 "metachop.met"
                    tokenAhead =1;
#line 593 "metachop.met"
                    lexEl.Value=INTEGER;
#line 593 "metachop.met"
                    PUT_COORD_CALL;
#line 593 "metachop.met"
                    return(1);
#line 593 "metachop.met"
                }
#line 593 "metachop.met"
#line 593 "metachop.met"
#line 593 "metachop.met"
            }
#line 593 "metachop.met"
#line 595 "metachop.met"
            switch (c) {
#line 595 "metachop.met"
#line 596 "metachop.met"
                case 'x' :
#line 596 "metachop.met"
                case 'X' :
#line 596 "metachop.met"
                    NextChar();
#line 596 "metachop.met"
#line 597 "metachop.met"
#line 598 "metachop.met"
                    while ((('0' <= c && c <= '9')||('a' <= c && c <= 'f')||('A' <= c && c <= 'F'))) { 
#line 598 "metachop.met"
#line 599 "metachop.met"
                        {
#line 599 "metachop.met"
                            lexEl . AddChar(c);
#line 599 "metachop.met"
                            NextChar();
#line 599 "metachop.met"
                        }
#line 599 "metachop.met"
                    } 
#line 599 "metachop.met"
#line 600 "metachop.met"
                    switch (c) {
#line 600 "metachop.met"
#line 601 "metachop.met"
                        case 'l' :
#line 601 "metachop.met"
                        case 'L' :
#line 601 "metachop.met"
                            NextChar();
#line 601 "metachop.met"
#line 602 "metachop.met"
                            switch (c) {
#line 602 "metachop.met"
#line 603 "metachop.met"
                                case 'u' :
#line 603 "metachop.met"
                                case 'U' :
#line 603 "metachop.met"
                                    NextChar();
#line 603 "metachop.met"
#line 603 "metachop.met"
                                    {
#line 603 "metachop.met"
                                        firstOnLine = 0 ; 
#line 603 "metachop.met"
                                        tokenAhead =1;
#line 603 "metachop.met"
                                        lexEl.Value=ULHEXA;
#line 603 "metachop.met"
                                        PUT_COORD_CALL;
#line 603 "metachop.met"
                                        return(1);
#line 603 "metachop.met"
                                    }
#line 603 "metachop.met"
                                    break ;
#line 603 "metachop.met"
#line 604 "metachop.met"
                                case 'L' :
#line 604 "metachop.met"
                                case 'l' :
#line 604 "metachop.met"
                                    NextChar();
#line 604 "metachop.met"
#line 605 "metachop.met"
#line 606 "metachop.met"
                                    switch (c) {
#line 606 "metachop.met"
#line 607 "metachop.met"
                                        case 'u' :
#line 607 "metachop.met"
                                        case 'U' :
#line 607 "metachop.met"
                                            NextChar();
#line 607 "metachop.met"
#line 607 "metachop.met"
                                            {
#line 607 "metachop.met"
                                                firstOnLine = 0 ; 
#line 607 "metachop.met"
                                                tokenAhead =1;
#line 607 "metachop.met"
                                                lexEl.Value=ULLHEXA;
#line 607 "metachop.met"
                                                PUT_COORD_CALL;
#line 607 "metachop.met"
                                                return(1);
#line 607 "metachop.met"
                                            }
#line 607 "metachop.met"
                                            break ;
#line 607 "metachop.met"
#line 608 "metachop.met"
                                        default : 
#line 608 "metachop.met"
                                             if (c!= EOF) {
#line 608 "metachop.met"
#line 608 "metachop.met"
                                                {
#line 608 "metachop.met"
                                                    firstOnLine = 0 ; 
#line 608 "metachop.met"
                                                    tokenAhead =1;
#line 608 "metachop.met"
                                                    lexEl.Value=LLHEXA;
#line 608 "metachop.met"
                                                    PUT_COORD_CALL;
#line 608 "metachop.met"
                                                    return(1);
#line 608 "metachop.met"
                                                }
#line 608 "metachop.met"
                                            }
#line 608 "metachop.met"
                                            break ;
#line 608 "metachop.met"
                                    }
#line 608 "metachop.met"
#line 608 "metachop.met"
                                    break ;
#line 608 "metachop.met"
#line 611 "metachop.met"
                                default : 
#line 611 "metachop.met"
                                     if (c!= EOF) {
#line 611 "metachop.met"
#line 611 "metachop.met"
                                        {
#line 611 "metachop.met"
                                            firstOnLine = 0 ; 
#line 611 "metachop.met"
                                            tokenAhead =1;
#line 611 "metachop.met"
                                            lexEl.Value=LHEXA;
#line 611 "metachop.met"
                                            PUT_COORD_CALL;
#line 611 "metachop.met"
                                            return(1);
#line 611 "metachop.met"
                                        }
#line 611 "metachop.met"
                                    }
#line 611 "metachop.met"
                                    break ;
#line 611 "metachop.met"
                            }
#line 611 "metachop.met"
                            break ;
#line 611 "metachop.met"
#line 613 "metachop.met"
                        case 'u' :
#line 613 "metachop.met"
                        case 'U' :
#line 613 "metachop.met"
                            NextChar();
#line 613 "metachop.met"
#line 614 "metachop.met"
                            switch (c) {
#line 614 "metachop.met"
#line 615 "metachop.met"
                                case 'l' :
#line 615 "metachop.met"
                                case 'L' :
#line 615 "metachop.met"
                                    NextChar();
#line 615 "metachop.met"
#line 616 "metachop.met"
#line 617 "metachop.met"
                                    switch (c) {
#line 617 "metachop.met"
#line 618 "metachop.met"
                                        case 'L' :
#line 618 "metachop.met"
                                        case 'l' :
#line 618 "metachop.met"
                                            NextChar();
#line 618 "metachop.met"
#line 618 "metachop.met"
                                            {
#line 618 "metachop.met"
                                                firstOnLine = 0 ; 
#line 618 "metachop.met"
                                                tokenAhead =1;
#line 618 "metachop.met"
                                                lexEl.Value=ULLHEXA;
#line 618 "metachop.met"
                                                PUT_COORD_CALL;
#line 618 "metachop.met"
                                                return(1);
#line 618 "metachop.met"
                                            }
#line 618 "metachop.met"
                                            break ;
#line 618 "metachop.met"
#line 619 "metachop.met"
                                        default : 
#line 619 "metachop.met"
                                             if (c!= EOF) {
#line 619 "metachop.met"
#line 619 "metachop.met"
                                                {
#line 619 "metachop.met"
                                                    firstOnLine = 0 ; 
#line 619 "metachop.met"
                                                    tokenAhead =1;
#line 619 "metachop.met"
                                                    lexEl.Value=ULHEXA;
#line 619 "metachop.met"
                                                    PUT_COORD_CALL;
#line 619 "metachop.met"
                                                    return(1);
#line 619 "metachop.met"
                                                }
#line 619 "metachop.met"
                                            }
#line 619 "metachop.met"
                                            break ;
#line 619 "metachop.met"
                                    }
#line 619 "metachop.met"
#line 619 "metachop.met"
                                    break ;
#line 619 "metachop.met"
#line 622 "metachop.met"
                                default : 
#line 622 "metachop.met"
                                     if (c!= EOF) {
#line 622 "metachop.met"
#line 622 "metachop.met"
                                        {
#line 622 "metachop.met"
                                            firstOnLine = 0 ; 
#line 622 "metachop.met"
                                            tokenAhead =1;
#line 622 "metachop.met"
                                            lexEl.Value=UHEXA;
#line 622 "metachop.met"
                                            PUT_COORD_CALL;
#line 622 "metachop.met"
                                            return(1);
#line 622 "metachop.met"
                                        }
#line 622 "metachop.met"
                                    }
#line 622 "metachop.met"
                                    break ;
#line 622 "metachop.met"
                            }
#line 622 "metachop.met"
                            break ;
#line 622 "metachop.met"
#line 624 "metachop.met"
                        default : 
#line 624 "metachop.met"
                             if (c!= EOF) {
#line 624 "metachop.met"
#line 624 "metachop.met"
                                {
#line 624 "metachop.met"
                                    firstOnLine = 0 ; 
#line 624 "metachop.met"
                                    tokenAhead =1;
#line 624 "metachop.met"
                                    lexEl.Value=HEXA;
#line 624 "metachop.met"
                                    PUT_COORD_CALL;
#line 624 "metachop.met"
                                    return(1);
#line 624 "metachop.met"
                                }
#line 624 "metachop.met"
                            }
#line 624 "metachop.met"
                            break ;
#line 624 "metachop.met"
                    }
#line 624 "metachop.met"
#line 624 "metachop.met"
                    break ;
#line 624 "metachop.met"
#line 627 "metachop.met"
                case 'b' :
#line 627 "metachop.met"
                case 'B' :
#line 627 "metachop.met"
                    NextChar();
#line 627 "metachop.met"
#line 628 "metachop.met"
#line 629 "metachop.met"
                    while ((('0' <= c && c <= '1'))) { 
#line 629 "metachop.met"
#line 630 "metachop.met"
                        {
#line 630 "metachop.met"
                            lexEl . AddChar(c);
#line 630 "metachop.met"
                            NextChar();
#line 630 "metachop.met"
                        }
#line 630 "metachop.met"
                    } 
#line 630 "metachop.met"
#line 631 "metachop.met"
                    {
#line 631 "metachop.met"
                        firstOnLine = 0 ; 
#line 631 "metachop.met"
                        tokenAhead =1;
#line 631 "metachop.met"
                        lexEl.Value=BINARY;
#line 631 "metachop.met"
                        PUT_COORD_CALL;
#line 631 "metachop.met"
                        return(1);
#line 631 "metachop.met"
                    }
#line 631 "metachop.met"
#line 631 "metachop.met"
                    break ;
#line 631 "metachop.met"
#line 633 "metachop.met"
                case '0' :
#line 633 "metachop.met"
                case '1' :
#line 633 "metachop.met"
                case '2' :
#line 633 "metachop.met"
                case '3' :
#line 633 "metachop.met"
                case '4' :
#line 633 "metachop.met"
                case '5' :
#line 633 "metachop.met"
                case '6' :
#line 633 "metachop.met"
                case '7' :
#line 633 "metachop.met"
#line 634 "metachop.met"
#line 635 "metachop.met"
                    while ((('0' <= c && c <= '7'))) { 
#line 635 "metachop.met"
#line 636 "metachop.met"
                        {
#line 636 "metachop.met"
                            lexEl . AddChar(c);
#line 636 "metachop.met"
                            NextChar();
#line 636 "metachop.met"
                        }
#line 636 "metachop.met"
                    } 
#line 636 "metachop.met"
#line 637 "metachop.met"
                    switch (c) {
#line 637 "metachop.met"
#line 638 "metachop.met"
                        case 'l' :
#line 638 "metachop.met"
                        case 'L' :
#line 638 "metachop.met"
                            NextChar();
#line 638 "metachop.met"
#line 639 "metachop.met"
                            switch (c) {
#line 639 "metachop.met"
#line 640 "metachop.met"
                                case 'L' :
#line 640 "metachop.met"
                                case 'l' :
#line 640 "metachop.met"
                                    NextChar();
#line 640 "metachop.met"
#line 641 "metachop.met"
#line 642 "metachop.met"
                                    switch (c) {
#line 642 "metachop.met"
#line 643 "metachop.met"
                                        case 'u' :
#line 643 "metachop.met"
                                        case 'U' :
#line 643 "metachop.met"
                                            NextChar();
#line 643 "metachop.met"
#line 643 "metachop.met"
                                            {
#line 643 "metachop.met"
                                                firstOnLine = 0 ; 
#line 643 "metachop.met"
                                                tokenAhead =1;
#line 643 "metachop.met"
                                                lexEl.Value=ULLOCTAL;
#line 643 "metachop.met"
                                                PUT_COORD_CALL;
#line 643 "metachop.met"
                                                return(1);
#line 643 "metachop.met"
                                            }
#line 643 "metachop.met"
                                            break ;
#line 643 "metachop.met"
#line 644 "metachop.met"
                                        default : 
#line 644 "metachop.met"
                                             if (c!= EOF) {
#line 644 "metachop.met"
#line 644 "metachop.met"
                                                {
#line 644 "metachop.met"
                                                    firstOnLine = 0 ; 
#line 644 "metachop.met"
                                                    tokenAhead =1;
#line 644 "metachop.met"
                                                    lexEl.Value=LLOCTAL;
#line 644 "metachop.met"
                                                    PUT_COORD_CALL;
#line 644 "metachop.met"
                                                    return(1);
#line 644 "metachop.met"
                                                }
#line 644 "metachop.met"
                                            }
#line 644 "metachop.met"
                                            break ;
#line 644 "metachop.met"
                                    }
#line 644 "metachop.met"
#line 644 "metachop.met"
                                    break ;
#line 644 "metachop.met"
#line 647 "metachop.met"
                                case 'u' :
#line 647 "metachop.met"
                                case 'U' :
#line 647 "metachop.met"
                                    NextChar();
#line 647 "metachop.met"
#line 647 "metachop.met"
                                    {
#line 647 "metachop.met"
                                        firstOnLine = 0 ; 
#line 647 "metachop.met"
                                        tokenAhead =1;
#line 647 "metachop.met"
                                        lexEl.Value=ULOCTAL;
#line 647 "metachop.met"
                                        PUT_COORD_CALL;
#line 647 "metachop.met"
                                        return(1);
#line 647 "metachop.met"
                                    }
#line 647 "metachop.met"
                                    break ;
#line 647 "metachop.met"
#line 648 "metachop.met"
                                default : 
#line 648 "metachop.met"
                                     if (c!= EOF) {
#line 648 "metachop.met"
#line 648 "metachop.met"
                                        {
#line 648 "metachop.met"
                                            firstOnLine = 0 ; 
#line 648 "metachop.met"
                                            tokenAhead =1;
#line 648 "metachop.met"
                                            lexEl.Value=LOCTAL;
#line 648 "metachop.met"
                                            PUT_COORD_CALL;
#line 648 "metachop.met"
                                            return(1);
#line 648 "metachop.met"
                                        }
#line 648 "metachop.met"
                                    }
#line 648 "metachop.met"
                                    break ;
#line 648 "metachop.met"
                            }
#line 648 "metachop.met"
                            break ;
#line 648 "metachop.met"
#line 650 "metachop.met"
                        case 'u' :
#line 650 "metachop.met"
                        case 'U' :
#line 650 "metachop.met"
                            NextChar();
#line 650 "metachop.met"
#line 651 "metachop.met"
                            switch (c) {
#line 651 "metachop.met"
#line 652 "metachop.met"
                                case 'l' :
#line 652 "metachop.met"
                                case 'L' :
#line 652 "metachop.met"
                                    NextChar();
#line 652 "metachop.met"
#line 653 "metachop.met"
#line 654 "metachop.met"
                                    switch (c) {
#line 654 "metachop.met"
#line 655 "metachop.met"
                                        case 'L' :
#line 655 "metachop.met"
                                        case 'l' :
#line 655 "metachop.met"
                                            NextChar();
#line 655 "metachop.met"
#line 655 "metachop.met"
                                            {
#line 655 "metachop.met"
                                                firstOnLine = 0 ; 
#line 655 "metachop.met"
                                                tokenAhead =1;
#line 655 "metachop.met"
                                                lexEl.Value=ULLOCTAL;
#line 655 "metachop.met"
                                                PUT_COORD_CALL;
#line 655 "metachop.met"
                                                return(1);
#line 655 "metachop.met"
                                            }
#line 655 "metachop.met"
                                            break ;
#line 655 "metachop.met"
#line 656 "metachop.met"
                                        default : 
#line 656 "metachop.met"
                                             if (c!= EOF) {
#line 656 "metachop.met"
#line 656 "metachop.met"
                                                {
#line 656 "metachop.met"
                                                    firstOnLine = 0 ; 
#line 656 "metachop.met"
                                                    tokenAhead =1;
#line 656 "metachop.met"
                                                    lexEl.Value=ULOCTAL;
#line 656 "metachop.met"
                                                    PUT_COORD_CALL;
#line 656 "metachop.met"
                                                    return(1);
#line 656 "metachop.met"
                                                }
#line 656 "metachop.met"
                                            }
#line 656 "metachop.met"
                                            break ;
#line 656 "metachop.met"
                                    }
#line 656 "metachop.met"
#line 656 "metachop.met"
                                    break ;
#line 656 "metachop.met"
#line 659 "metachop.met"
                                default : 
#line 659 "metachop.met"
                                     if (c!= EOF) {
#line 659 "metachop.met"
#line 659 "metachop.met"
                                        {
#line 659 "metachop.met"
                                            firstOnLine = 0 ; 
#line 659 "metachop.met"
                                            tokenAhead =1;
#line 659 "metachop.met"
                                            lexEl.Value=UOCTAL;
#line 659 "metachop.met"
                                            PUT_COORD_CALL;
#line 659 "metachop.met"
                                            return(1);
#line 659 "metachop.met"
                                        }
#line 659 "metachop.met"
                                    }
#line 659 "metachop.met"
                                    break ;
#line 659 "metachop.met"
                            }
#line 659 "metachop.met"
                            break ;
#line 659 "metachop.met"
#line 661 "metachop.met"
                        default : 
#line 661 "metachop.met"
                             if (c!= EOF) {
#line 661 "metachop.met"
#line 661 "metachop.met"
                                {
#line 661 "metachop.met"
                                    firstOnLine = 0 ; 
#line 661 "metachop.met"
                                    tokenAhead =1;
#line 661 "metachop.met"
                                    lexEl.Value=OCTAL;
#line 661 "metachop.met"
                                    PUT_COORD_CALL;
#line 661 "metachop.met"
                                    return(1);
#line 661 "metachop.met"
                                }
#line 661 "metachop.met"
                            }
#line 661 "metachop.met"
                            break ;
#line 661 "metachop.met"
                    }
#line 661 "metachop.met"
#line 661 "metachop.met"
                    break ;
#line 661 "metachop.met"
#line 664 "metachop.met"
                case '.' :
#line 664 "metachop.met"
#line 665 "metachop.met"
#line 666 "metachop.met"
                    {
#line 666 "metachop.met"
                        lexEl.AddString("0");
#line 666 "metachop.met"
                    }
#line 666 "metachop.met"
#line 667 "metachop.met"
                    {
#line 667 "metachop.met"
                        lexEl . AddChar(c);
#line 667 "metachop.met"
                        NextChar();
#line 667 "metachop.met"
                    }
#line 667 "metachop.met"
#line 668 "metachop.met"
                    while ((('0' <= c && c <= '9'))) { 
#line 668 "metachop.met"
#line 669 "metachop.met"
                        {
#line 669 "metachop.met"
                            lexEl . AddChar(c);
#line 669 "metachop.met"
                            NextChar();
#line 669 "metachop.met"
                        }
#line 669 "metachop.met"
                    } 
#line 669 "metachop.met"
#line 670 "metachop.met"
                    if (((c == 'e')||(c == 'E'))&& NextChar()){
#line 670 "metachop.met"
#line 671 "metachop.met"
#line 672 "metachop.met"
                        {
#line 672 "metachop.met"
                            lexEl.AddString("e");
#line 672 "metachop.met"
                        }
#line 672 "metachop.met"
#line 673 "metachop.met"
                        if (((c == '+')||(c == '-'))){
#line 673 "metachop.met"
#line 674 "metachop.met"
                            {
#line 674 "metachop.met"
                                lexEl . AddChar(c);
#line 674 "metachop.met"
                                NextChar();
#line 674 "metachop.met"
                            }
#line 674 "metachop.met"
                        }
#line 674 "metachop.met"
#line 675 "metachop.met"
                        while ((('0' <= c && c <= '9'))) { 
#line 675 "metachop.met"
#line 676 "metachop.met"
                            {
#line 676 "metachop.met"
                                lexEl . AddChar(c);
#line 676 "metachop.met"
                                NextChar();
#line 676 "metachop.met"
                            }
#line 676 "metachop.met"
                        } 
#line 676 "metachop.met"
#line 676 "metachop.met"
#line 676 "metachop.met"
                    }
#line 676 "metachop.met"
#line 678 "metachop.met"
                    switch (c) {
#line 678 "metachop.met"
#line 679 "metachop.met"
                        case 'f' :
#line 679 "metachop.met"
#line 679 "metachop.met"
                            {
#line 679 "metachop.met"
                                lexEl . AddChar(c);
#line 679 "metachop.met"
                                NextChar();
#line 679 "metachop.met"
                            }
#line 679 "metachop.met"
                            break ;
#line 679 "metachop.met"
#line 680 "metachop.met"
                        case 'F' :
#line 680 "metachop.met"
#line 680 "metachop.met"
                            {
#line 680 "metachop.met"
                                lexEl . AddChar(c);
#line 680 "metachop.met"
                                NextChar();
#line 680 "metachop.met"
                            }
#line 680 "metachop.met"
                            break ;
#line 680 "metachop.met"
#line 681 "metachop.met"
                        case 'l' :
#line 681 "metachop.met"
#line 681 "metachop.met"
                            {
#line 681 "metachop.met"
                                lexEl . AddChar(c);
#line 681 "metachop.met"
                                NextChar();
#line 681 "metachop.met"
                            }
#line 681 "metachop.met"
                            break ;
#line 681 "metachop.met"
#line 682 "metachop.met"
                        case 'L' :
#line 682 "metachop.met"
#line 682 "metachop.met"
                            {
#line 682 "metachop.met"
                                lexEl . AddChar(c);
#line 682 "metachop.met"
                                NextChar();
#line 682 "metachop.met"
                            }
#line 682 "metachop.met"
                            break ;
#line 682 "metachop.met"
                    }
#line 682 "metachop.met"
#line 684 "metachop.met"
                    {
#line 684 "metachop.met"
                        firstOnLine = 0 ; 
#line 684 "metachop.met"
                        tokenAhead =1;
#line 684 "metachop.met"
                        lexEl.Value=FLOATVAL;
#line 684 "metachop.met"
                        PUT_COORD_CALL;
#line 684 "metachop.met"
                        return(1);
#line 684 "metachop.met"
                    }
#line 684 "metachop.met"
#line 684 "metachop.met"
                    break ;
#line 684 "metachop.met"
#line 690 "metachop.met"
                default : 
#line 690 "metachop.met"
                     if (c!= EOF) {
#line 690 "metachop.met"
#line 687 "metachop.met"
#line 688 "metachop.met"
                        if (c != EOF){
#line 688 "metachop.met"
#line 689 "metachop.met"
#line 690 "metachop.met"
                            {
#line 690 "metachop.met"
                                lexEl.AddString("0");
#line 690 "metachop.met"
                            }
#line 690 "metachop.met"
#line 691 "metachop.met"
                            switch (c) {
#line 691 "metachop.met"
#line 692 "metachop.met"
                                case 'l' :
#line 692 "metachop.met"
                                case 'L' :
#line 692 "metachop.met"
                                    NextChar();
#line 692 "metachop.met"
#line 693 "metachop.met"
                                    switch (c) {
#line 693 "metachop.met"
#line 694 "metachop.met"
                                        case 'u' :
#line 694 "metachop.met"
                                        case 'U' :
#line 694 "metachop.met"
                                            NextChar();
#line 694 "metachop.met"
#line 694 "metachop.met"
                                            {
#line 694 "metachop.met"
                                                firstOnLine = 0 ; 
#line 694 "metachop.met"
                                                tokenAhead =1;
#line 694 "metachop.met"
                                                lexEl.Value=ULINTEGER;
#line 694 "metachop.met"
                                                PUT_COORD_CALL;
#line 694 "metachop.met"
                                                return(1);
#line 694 "metachop.met"
                                            }
#line 694 "metachop.met"
                                            break ;
#line 694 "metachop.met"
#line 695 "metachop.met"
                                        default : 
#line 695 "metachop.met"
                                             if (c!= EOF) {
#line 695 "metachop.met"
#line 695 "metachop.met"
                                                {
#line 695 "metachop.met"
                                                    firstOnLine = 0 ; 
#line 695 "metachop.met"
                                                    tokenAhead =1;
#line 695 "metachop.met"
                                                    lexEl.Value=LINTEGER;
#line 695 "metachop.met"
                                                    PUT_COORD_CALL;
#line 695 "metachop.met"
                                                    return(1);
#line 695 "metachop.met"
                                                }
#line 695 "metachop.met"
                                            }
#line 695 "metachop.met"
                                            break ;
#line 695 "metachop.met"
                                    }
#line 695 "metachop.met"
                                    break ;
#line 695 "metachop.met"
#line 697 "metachop.met"
                                case 'u' :
#line 697 "metachop.met"
                                case 'U' :
#line 697 "metachop.met"
                                    NextChar();
#line 697 "metachop.met"
#line 698 "metachop.met"
                                    switch (c) {
#line 698 "metachop.met"
#line 699 "metachop.met"
                                        case 'l' :
#line 699 "metachop.met"
                                        case 'L' :
#line 699 "metachop.met"
                                            NextChar();
#line 699 "metachop.met"
#line 699 "metachop.met"
                                            {
#line 699 "metachop.met"
                                                firstOnLine = 0 ; 
#line 699 "metachop.met"
                                                tokenAhead =1;
#line 699 "metachop.met"
                                                lexEl.Value=ULINTEGER;
#line 699 "metachop.met"
                                                PUT_COORD_CALL;
#line 699 "metachop.met"
                                                return(1);
#line 699 "metachop.met"
                                            }
#line 699 "metachop.met"
                                            break ;
#line 699 "metachop.met"
#line 700 "metachop.met"
                                        default : 
#line 700 "metachop.met"
                                             if (c!= EOF) {
#line 700 "metachop.met"
#line 700 "metachop.met"
                                                {
#line 700 "metachop.met"
                                                    firstOnLine = 0 ; 
#line 700 "metachop.met"
                                                    tokenAhead =1;
#line 700 "metachop.met"
                                                    lexEl.Value=UINTEGER;
#line 700 "metachop.met"
                                                    PUT_COORD_CALL;
#line 700 "metachop.met"
                                                    return(1);
#line 700 "metachop.met"
                                                }
#line 700 "metachop.met"
                                            }
#line 700 "metachop.met"
                                            break ;
#line 700 "metachop.met"
                                    }
#line 700 "metachop.met"
                                    break ;
#line 700 "metachop.met"
#line 702 "metachop.met"
                                default : 
#line 702 "metachop.met"
                                     if (c!= EOF) {
#line 702 "metachop.met"
#line 702 "metachop.met"
                                        {
#line 702 "metachop.met"
                                            firstOnLine = 0 ; 
#line 702 "metachop.met"
                                            tokenAhead =1;
#line 702 "metachop.met"
                                            lexEl.Value=INTEGER;
#line 702 "metachop.met"
                                            PUT_COORD_CALL;
#line 702 "metachop.met"
                                            return(1);
#line 702 "metachop.met"
                                        }
#line 702 "metachop.met"
                                    }
#line 702 "metachop.met"
                                    break ;
#line 702 "metachop.met"
                            }
#line 702 "metachop.met"
#line 702 "metachop.met"
#line 703 "metachop.met"
                        }
#line 703 "metachop.met"
#line 703 "metachop.met"
                    }
#line 703 "metachop.met"
                    break ;
#line 703 "metachop.met"
            }
#line 703 "metachop.met"
#line 703 "metachop.met"
            break ;
#line 703 "metachop.met"
#line 708 "metachop.met"
        case '#' :
#line 708 "metachop.met"
            NextChar();
#line 708 "metachop.met"
#line 709 "metachop.met"
#line 710 "metachop.met"
            while (((c == ' ')||(c == '\t'))) { 
#line 710 "metachop.met"
#line 711 "metachop.met"
                if (!(c != EOF&& NextChar())) ;
#line 711 "metachop.met"
            } 
#line 711 "metachop.met"
#line 712 "metachop.met"
#line 713 "metachop.met"
            if((GetString("include",1)&& NextChar())){
#line 713 "metachop.met"
#line 713 "metachop.met"
                {
#line 713 "metachop.met"
                    firstOnLine = 0 ; 
#line 713 "metachop.met"
                    tokenAhead =1;
#line 713 "metachop.met"
                    lexEl.Value=INCLUDE_DIR;
#line 713 "metachop.met"
                    PUT_COORD_CALL;
#line 713 "metachop.met"
                    return(1);
#line 713 "metachop.met"
                }
#line 713 "metachop.met"
            } else 
#line 713 "metachop.met"
#line 714 "metachop.met"
            if((GetString("ifdef",1)&& NextChar())){
#line 714 "metachop.met"
#line 714 "metachop.met"
                {
#line 714 "metachop.met"
                    firstOnLine = 0 ; 
#line 714 "metachop.met"
                    tokenAhead =1;
#line 714 "metachop.met"
                    lexEl.Value=IFDEF_DIR;
#line 714 "metachop.met"
                    PUT_COORD_CALL;
#line 714 "metachop.met"
                    return(1);
#line 714 "metachop.met"
                }
#line 714 "metachop.met"
            } else 
#line 714 "metachop.met"
#line 715 "metachop.met"
            if((GetString("ifndef",1)&& NextChar())){
#line 715 "metachop.met"
#line 715 "metachop.met"
                {
#line 715 "metachop.met"
                    firstOnLine = 0 ; 
#line 715 "metachop.met"
                    tokenAhead =1;
#line 715 "metachop.met"
                    lexEl.Value=IFNDEF_DIR;
#line 715 "metachop.met"
                    PUT_COORD_CALL;
#line 715 "metachop.met"
                    return(1);
#line 715 "metachop.met"
                }
#line 715 "metachop.met"
            } else 
#line 715 "metachop.met"
#line 716 "metachop.met"
            if((GetString("if",1)&& NextChar())){
#line 716 "metachop.met"
#line 716 "metachop.met"
                {
#line 716 "metachop.met"
                    firstOnLine = 0 ; 
#line 716 "metachop.met"
                    tokenAhead =1;
#line 716 "metachop.met"
                    lexEl.Value=IF_DIR;
#line 716 "metachop.met"
                    PUT_COORD_CALL;
#line 716 "metachop.met"
                    return(1);
#line 716 "metachop.met"
                }
#line 716 "metachop.met"
            } else 
#line 716 "metachop.met"
#line 717 "metachop.met"
            if((GetString("else",1)&& NextChar())){
#line 717 "metachop.met"
#line 717 "metachop.met"
                {
#line 717 "metachop.met"
                    firstOnLine = 0 ; 
#line 717 "metachop.met"
                    tokenAhead =1;
#line 717 "metachop.met"
                    lexEl.Value=ELSE_DIR;
#line 717 "metachop.met"
                    PUT_COORD_CALL;
#line 717 "metachop.met"
                    return(1);
#line 717 "metachop.met"
                }
#line 717 "metachop.met"
            } else 
#line 717 "metachop.met"
#line 718 "metachop.met"
            if((GetString("elif",1)&& NextChar())){
#line 718 "metachop.met"
#line 718 "metachop.met"
                {
#line 718 "metachop.met"
                    firstOnLine = 0 ; 
#line 718 "metachop.met"
                    tokenAhead =1;
#line 718 "metachop.met"
                    lexEl.Value=ELIF_DIR;
#line 718 "metachop.met"
                    PUT_COORD_CALL;
#line 718 "metachop.met"
                    return(1);
#line 718 "metachop.met"
                }
#line 718 "metachop.met"
            } else 
#line 718 "metachop.met"
#line 719 "metachop.met"
            if((GetString("endif",1)&& NextChar())){
#line 719 "metachop.met"
#line 719 "metachop.met"
                {
#line 719 "metachop.met"
                    firstOnLine = 0 ; 
#line 719 "metachop.met"
                    tokenAhead =1;
#line 719 "metachop.met"
                    lexEl.Value=ENDIF_DIR;
#line 719 "metachop.met"
                    PUT_COORD_CALL;
#line 719 "metachop.met"
                    return(1);
#line 719 "metachop.met"
                }
#line 719 "metachop.met"
            } else 
#line 719 "metachop.met"
#line 720 "metachop.met"
            if((GetString("line",1)&& NextChar())){
#line 720 "metachop.met"
#line 720 "metachop.met"
                {
#line 720 "metachop.met"
                    firstOnLine = 0 ; 
#line 720 "metachop.met"
                    tokenAhead =1;
#line 720 "metachop.met"
                    lexEl.Value=LINE_DIR;
#line 720 "metachop.met"
                    PUT_COORD_CALL;
#line 720 "metachop.met"
                    return(1);
#line 720 "metachop.met"
                }
#line 720 "metachop.met"
            } else 
#line 720 "metachop.met"
#line 721 "metachop.met"
            if((GetString("pragma",1)&& NextChar())){
#line 721 "metachop.met"
#line 721 "metachop.met"
                {
#line 721 "metachop.met"
                    firstOnLine = 0 ; 
#line 721 "metachop.met"
                    tokenAhead =1;
#line 721 "metachop.met"
                    lexEl.Value=PRAGMA_DIR;
#line 721 "metachop.met"
                    PUT_COORD_CALL;
#line 721 "metachop.met"
                    return(1);
#line 721 "metachop.met"
                }
#line 721 "metachop.met"
            } else 
#line 721 "metachop.met"
#line 722 "metachop.met"
            if((GetString("error",1)&& NextChar())){
#line 722 "metachop.met"
#line 722 "metachop.met"
                {
#line 722 "metachop.met"
                    firstOnLine = 0 ; 
#line 722 "metachop.met"
                    tokenAhead =1;
#line 722 "metachop.met"
                    lexEl.Value=ERROR_DIR;
#line 722 "metachop.met"
                    PUT_COORD_CALL;
#line 722 "metachop.met"
                    return(1);
#line 722 "metachop.met"
                }
#line 722 "metachop.met"
            } else 
#line 722 "metachop.met"
#line 723 "metachop.met"
            if((GetString("define",1)&& NextChar())){
#line 723 "metachop.met"
#line 723 "metachop.met"
                {
#line 723 "metachop.met"
                    firstOnLine = 0 ; 
#line 723 "metachop.met"
                    tokenAhead =1;
#line 723 "metachop.met"
                    lexEl.Value=DEFINE_DIR;
#line 723 "metachop.met"
                    PUT_COORD_CALL;
#line 723 "metachop.met"
                    return(1);
#line 723 "metachop.met"
                }
#line 723 "metachop.met"
            } else 
#line 723 "metachop.met"
#line 724 "metachop.met"
            if((GetString("undef",1)&& NextChar())){
#line 724 "metachop.met"
#line 724 "metachop.met"
                {
#line 724 "metachop.met"
                    firstOnLine = 0 ; 
#line 724 "metachop.met"
                    tokenAhead =1;
#line 724 "metachop.met"
                    lexEl.Value=UNDEF_DIR;
#line 724 "metachop.met"
                    PUT_COORD_CALL;
#line 724 "metachop.met"
                    return(1);
#line 724 "metachop.met"
                }
#line 724 "metachop.met"
            } else 
#line 724 "metachop.met"
#line 725 "metachop.met"
            if(((('0' <= c && c <= '9')))){
#line 725 "metachop.met"
#line 725 "metachop.met"
                {
#line 725 "metachop.met"
                    firstOnLine = 0 ; 
#line 725 "metachop.met"
                    tokenAhead =1;
#line 725 "metachop.met"
                    lexEl.Value=LINE_REFERENCE_DIR;
#line 725 "metachop.met"
                    PUT_COORD_CALL;
#line 725 "metachop.met"
                    return(1);
#line 725 "metachop.met"
                }
#line 725 "metachop.met"
            } else 
#line 725 "metachop.met"
#line 728 "metachop.met"
            if((c != EOF)){
#line 728 "metachop.met"
#line 727 "metachop.met"
#line 728 "metachop.met"
                {
#line 728 "metachop.met"
                    firstOnLine = 0 ; 
#line 728 "metachop.met"
                    tokenAhead =1;
#line 728 "metachop.met"
                    lexEl.Value=SHARP_VAL;
#line 728 "metachop.met"
                    PUT_COORD_CALL;
#line 728 "metachop.met"
                    return(1);
#line 728 "metachop.met"
                }
#line 728 "metachop.met"
#line 728 "metachop.met"
            } else 
#line 728 "metachop.met"
             ;
#line 728 "metachop.met"
#line 728 "metachop.met"
            break ;
#line 728 "metachop.met"
#line 732 "metachop.met"
        case '\r' :
#line 732 "metachop.met"
        case '\n' :
#line 732 "metachop.met"
            NextChar();
#line 732 "metachop.met"
#line 732 "metachop.met"
            {
#line 732 "metachop.met"
                firstOnLine = 0 ; 
#line 732 "metachop.met"
                tokenAhead =1;
#line 732 "metachop.met"
                lexEl.Value=CARRIAGE_RETURN;
#line 732 "metachop.met"
                firstOnLine = 1 ; 
#line 732 "metachop.met"
                PUT_COORD_CALL;
#line 732 "metachop.met"
                return(1);
#line 732 "metachop.met"
            }
#line 732 "metachop.met"
            break ;
#line 732 "metachop.met"
#line 733 "metachop.met"
        case '/' :
#line 733 "metachop.met"
            NextChar();
#line 733 "metachop.met"
#line 734 "metachop.met"
#line 735 "metachop.met"
            if (((c == '='))){
#line 735 "metachop.met"
#line 736 "metachop.met"
#line 737 "metachop.met"
                if (!(c != EOF&& NextChar())) ;
#line 737 "metachop.met"
#line 738 "metachop.met"
                {
#line 738 "metachop.met"
                    firstOnLine = 0 ; 
#line 738 "metachop.met"
                    tokenAhead =1;
#line 738 "metachop.met"
                    lexEl.Value=SLASEGAL;
#line 738 "metachop.met"
                    PUT_COORD_CALL;
#line 738 "metachop.met"
                    return(1);
#line 738 "metachop.met"
                }
#line 738 "metachop.met"
#line 738 "metachop.met"
#line 738 "metachop.met"
            } else {
#line 738 "metachop.met"
#line 741 "metachop.met"
                {
#line 741 "metachop.met"
                    firstOnLine = 0 ; 
#line 741 "metachop.met"
                    tokenAhead =1;
#line 741 "metachop.met"
                    lexEl.Value=SLAS;
#line 741 "metachop.met"
                    PUT_COORD_CALL;
#line 741 "metachop.met"
                    return(1);
#line 741 "metachop.met"
                }
#line 741 "metachop.met"
            }
#line 741 "metachop.met"
#line 741 "metachop.met"
            break ;
#line 741 "metachop.met"
#line 743 "metachop.met"
        case '.' :
#line 743 "metachop.met"
#line 744 "metachop.met"
#line 745 "metachop.met"
            {
#line 745 "metachop.met"
                lexEl . AddChar(c);
#line 745 "metachop.met"
                NextChar();
#line 745 "metachop.met"
            }
#line 745 "metachop.met"
#line 746 "metachop.met"
            if ((('0' <= c && c <= '9'))){
#line 746 "metachop.met"
#line 747 "metachop.met"
#line 748 "metachop.met"
                while ((('0' <= c && c <= '9'))) { 
#line 748 "metachop.met"
#line 749 "metachop.met"
                    {
#line 749 "metachop.met"
                        lexEl . AddChar(c);
#line 749 "metachop.met"
                        NextChar();
#line 749 "metachop.met"
                    }
#line 749 "metachop.met"
                } 
#line 749 "metachop.met"
#line 750 "metachop.met"
                if (((c == 'e')||(c == 'E'))&& NextChar()){
#line 750 "metachop.met"
#line 751 "metachop.met"
#line 752 "metachop.met"
                    {
#line 752 "metachop.met"
                        lexEl.AddString("e");
#line 752 "metachop.met"
                    }
#line 752 "metachop.met"
#line 753 "metachop.met"
                    if (((c == '+')||(c == '-'))){
#line 753 "metachop.met"
#line 754 "metachop.met"
                        {
#line 754 "metachop.met"
                            lexEl . AddChar(c);
#line 754 "metachop.met"
                            NextChar();
#line 754 "metachop.met"
                        }
#line 754 "metachop.met"
                    }
#line 754 "metachop.met"
#line 755 "metachop.met"
                    while ((('0' <= c && c <= '9'))) { 
#line 755 "metachop.met"
#line 756 "metachop.met"
                        {
#line 756 "metachop.met"
                            lexEl . AddChar(c);
#line 756 "metachop.met"
                            NextChar();
#line 756 "metachop.met"
                        }
#line 756 "metachop.met"
                    } 
#line 756 "metachop.met"
#line 756 "metachop.met"
#line 756 "metachop.met"
                }
#line 756 "metachop.met"
#line 758 "metachop.met"
                switch (c) {
#line 758 "metachop.met"
#line 759 "metachop.met"
                    case 'f' :
#line 759 "metachop.met"
#line 759 "metachop.met"
                        {
#line 759 "metachop.met"
                            lexEl . AddChar(c);
#line 759 "metachop.met"
                            NextChar();
#line 759 "metachop.met"
                        }
#line 759 "metachop.met"
                        break ;
#line 759 "metachop.met"
#line 760 "metachop.met"
                    case 'F' :
#line 760 "metachop.met"
#line 760 "metachop.met"
                        {
#line 760 "metachop.met"
                            lexEl . AddChar(c);
#line 760 "metachop.met"
                            NextChar();
#line 760 "metachop.met"
                        }
#line 760 "metachop.met"
                        break ;
#line 760 "metachop.met"
#line 761 "metachop.met"
                    case 'l' :
#line 761 "metachop.met"
#line 761 "metachop.met"
                        {
#line 761 "metachop.met"
                            lexEl . AddChar(c);
#line 761 "metachop.met"
                            NextChar();
#line 761 "metachop.met"
                        }
#line 761 "metachop.met"
                        break ;
#line 761 "metachop.met"
#line 762 "metachop.met"
                    case 'L' :
#line 762 "metachop.met"
#line 762 "metachop.met"
                        {
#line 762 "metachop.met"
                            lexEl . AddChar(c);
#line 762 "metachop.met"
                            NextChar();
#line 762 "metachop.met"
                        }
#line 762 "metachop.met"
                        break ;
#line 762 "metachop.met"
                }
#line 762 "metachop.met"
#line 764 "metachop.met"
                {
#line 764 "metachop.met"
                    firstOnLine = 0 ; 
#line 764 "metachop.met"
                    tokenAhead =1;
#line 764 "metachop.met"
                    lexEl.Value=FLOATVAL;
#line 764 "metachop.met"
                    PUT_COORD_CALL;
#line 764 "metachop.met"
                    return(1);
#line 764 "metachop.met"
                }
#line 764 "metachop.met"
#line 764 "metachop.met"
#line 764 "metachop.met"
            } else {
#line 764 "metachop.met"
#line 767 "metachop.met"
#line 768 "metachop.met"
                {
#line 768 "metachop.met"
                    firstOnLine = 0 ; 
#line 768 "metachop.met"
                    tokenAhead =1;
#line 768 "metachop.met"
                    lexEl.Value=POINT;
#line 768 "metachop.met"
                    PUT_COORD_CALL;
#line 768 "metachop.met"
                    return(1);
#line 768 "metachop.met"
                }
#line 768 "metachop.met"
#line 768 "metachop.met"
            }
#line 768 "metachop.met"
#line 768 "metachop.met"
            break ;
#line 768 "metachop.met"
    }
#line 768 "metachop.met"
#line 768 "metachop.met"
#line 771 "metachop.met"
    line = oldLine;
#line 771 "metachop.met"
    LEX_EXIT(0,"")
#line 771 "metachop.met"
    lexEl.Value = -1 ;
#line 771 "metachop.met"
    return -1 ; 
#line 771 "metachop.met"
}
#line 771 "metachop.met"

#line 771 "metachop.met"
/* 
-- 0 -- bidon
    ALWAYS
-- 1 -- parse_entry
    ALWAYS
-- 2 -- abstract_declarator
    ALWAYS
-- 3 -- additive_expression
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    AUTO
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    ETOI
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
    TIRE
    PLUS
    EXCL
    PLUSPLUS
    TIRETIRE
    SIZEOF
    NEW
    DELETE
    VA_ARG
    COUV
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 4 -- alloc_expression
    META
    DPOIDPOI
    NEW
    DELETE
-- 5 -- allocation_expression
    META
    NEW
-- 6 -- and_expression
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    AUTO
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    ETOI
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
    TIRE
    PLUS
    EXCL
    PLUSPLUS
    TIRETIRE
    SIZEOF
    NEW
    DELETE
    VA_ARG
    COUV
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 7 -- arg_declarator
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    AUTO
    REGISTER
    VOLATILE
    __ATTRIBUTE__
    __ASM__
    INLINE
    VIRTUAL
    FRIEND
    CONST
    CONSTEXPR
    CONSTEVAL
    NOEXCEPT
    ENUM
    STRUCT
    UNION
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    ETOI
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
    TIRE
    PLUS
    EXCL
    PLUSPLUS
    TIRETIRE
    SIZEOF
    NEW
    DELETE
    VA_ARG
    COUV
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 8 -- arg_declarator_base
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    AUTO
    REGISTER
    VOLATILE
    __ATTRIBUTE__
    __ASM__
    INLINE
    VIRTUAL
    FRIEND
    CONST
    CONSTEXPR
    CONSTEVAL
    NOEXCEPT
    ENUM
    STRUCT
    UNION
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    ETOI
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
    TIRE
    PLUS
    EXCL
    PLUSPLUS
    TIRETIRE
    SIZEOF
    NEW
    DELETE
    VA_ARG
    COUV
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 9 -- arg_declarator_base_type
    META
    IDENT
    AUTO
    REGISTER
    VOLATILE
    __ATTRIBUTE__
    __ASM__
    INLINE
    VIRTUAL
    FRIEND
    CONST
    CONSTEXPR
    CONSTEVAL
    NOEXCEPT
    ENUM
    STRUCT
    UNION
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
-- 10 -- arg_declarator_expression
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    AUTO
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    ETOI
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
    TIRE
    PLUS
    EXCL
    PLUSPLUS
    TIRETIRE
    SIZEOF
    NEW
    DELETE
    VA_ARG
    COUV
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 11 -- arg_declarator_followed
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    AUTO
    REGISTER
    VOLATILE
    __ATTRIBUTE__
    __ASM__
    INLINE
    VIRTUAL
    FRIEND
    CONST
    CONSTEXPR
    CONSTEVAL
    NOEXCEPT
    ENUM
    STRUCT
    UNION
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    ETOI
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
    TIRE
    PLUS
    EXCL
    PLUSPLUS
    TIRETIRE
    SIZEOF
    NEW
    DELETE
    VA_ARG
    COUV
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 12 -- arg_declarator_followed_strict
    META
    IDENT
    AUTO
    REGISTER
    VOLATILE
    __ATTRIBUTE__
    __ASM__
    INLINE
    VIRTUAL
    FRIEND
    CONST
    CONSTEXPR
    CONSTEVAL
    NOEXCEPT
    ENUM
    STRUCT
    UNION
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
-- 13 -- arg_declarator_strict
    META
    IDENT
    AUTO
    REGISTER
    VOLATILE
    __ATTRIBUTE__
    __ASM__
    INLINE
    VIRTUAL
    FRIEND
    CONST
    CONSTEXPR
    CONSTEVAL
    NOEXCEPT
    ENUM
    STRUCT
    UNION
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
-- 14 -- arg_declarator_type
    META
    IDENT
    AUTO
    REGISTER
    VOLATILE
    __ATTRIBUTE__
    __ASM__
    INLINE
    VIRTUAL
    FRIEND
    CONST
    CONSTEXPR
    CONSTEVAL
    NOEXCEPT
    ENUM
    STRUCT
    UNION
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
-- 15 -- arg_typ_declarator
    META
    POUV
-- 16 -- arg_typ_list
    ALWAYS
-- 17 -- array_expression_follow
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    AUTO
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    ETOI
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
    TIRE
    PLUS
    EXCL
    PLUSPLUS
    TIRETIRE
    SIZEOF
    NEW
    DELETE
    VA_ARG
    COUV
    CFER
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 18 -- asm_call
    META
    __ASM__
-- 19 -- asm_declaration
    META
    ASM
-- 20 -- assignment_end
    META
    SLASEGAL
    EGAL
    ETOIEGAL
    POURCEGAL
    PLUSEGAL
    TIREEGAL
    INFEINFEEGAL
    SUPESUPEEGAL
    ETCOEGAL
    VBAREGAL
    CHAPEGAL
-- 21 -- assignment_expression
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    AUTO
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    ETOI
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
    TIRE
    PLUS
    EXCL
    PLUSPLUS
    TIRETIRE
    SIZEOF
    NEW
    DELETE
    VA_ARG
    COUV
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 22 -- attribute_call
    META
    __ATTRIBUTE__
-- 23 -- base_specifier
    META
    IDENT
    VIRTUAL
    DPOIDPOI
    PRIVATE
    PROTECTED
    PUBLIC
-- 24 -- base_specifier_elem
    META
    IDENT
    VIRTUAL
    DPOIDPOI
    PRIVATE
    PROTECTED
    PUBLIC
-- 25 -- bit_field_decl
    META
    IDENT
    DPOI
-- 26 -- cast_expression
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    AUTO
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    ETOI
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
    TIRE
    PLUS
    EXCL
    PLUSPLUS
    TIRETIRE
    SIZEOF
    NEW
    DELETE
    VA_ARG
    COUV
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 27 -- cast_expression_value
    META
    POUV
-- 28 -- catch_unit
    META
    CATCH_ALL
    CATCH_UPPER
    AND_CATCH
-- 29 -- catch_unit_ansi
    META
    CATCH
-- 30 -- class_declaration
    META
    STRUCT
    UNION
    CLASS
-- 31 -- comment_eater
    ALWAYS
-- 32 -- complete_class_name
    META
    IDENT
    DPOIDPOI
-- 33 -- compound_statement
    META
    AOUV
-- 34 -- conditional_expression
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    AUTO
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    ETOI
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
    TIRE
    PLUS
    EXCL
    PLUSPLUS
    TIRETIRE
    SIZEOF
    NEW
    DELETE
    VA_ARG
    COUV
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 35 -- const_or_volatile
    META
    VOLATILE
    CONST
-- 36 -- constan
    META
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
-- 37 -- ctor_initializer
    ALWAYS
-- 38 -- data_decl_exotic
    META
    DECLARE_DYNAMIC
    DECLARE_SERIAL
    IMPLEMENT_DYNAMIC
    IMPLEMENT_DYNCREATE
    IMPLEMENT_SERIAL
    DECLARE_MESSAGE_MAP
    BEGIN_MESSAGE_MAP
    END_MESSAGE_MAP
    CATCH_ALL
    CATCH_UPPER
    AND_CATCH
-- 39 -- data_decl_sc_decl
    META
    IDENT
    AUTO
    STATIC
    EXTERN
    REGISTER
    VOLATILE
    __ATTRIBUTE__
    __ASM__
    INLINE
    VIRTUAL
    FRIEND
    CONST
    CONSTEXPR
    CONSTEVAL
    NOEXCEPT
    POUV
    ETOI
    ETCOETCO
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
-- 40 -- data_decl_sc_decl_full
    META
    IDENT
    AUTO
    STATIC
    EXTERN
    REGISTER
    VOLATILE
    __ATTRIBUTE__
    __ASM__
    INLINE
    VIRTUAL
    FRIEND
    CONST
    CONSTEXPR
    CONSTEVAL
    NOEXCEPT
    POUV
    ETOI
    ETCOETCO
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
-- 41 -- data_decl_sc_decl_short
    META
    IDENT
    REGISTER
    VOLATILE
    __ATTRIBUTE__
    __ASM__
    INLINE
    VIRTUAL
    FRIEND
    CONST
    CONSTEXPR
    CONSTEVAL
    NOEXCEPT
    POUV
    ETOI
    ETCOETCO
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
-- 42 -- data_decl_sc_ty_decl
    META
    IDENT
    AUTO
    STATIC
    EXTERN
    REGISTER
    VOLATILE
    __ATTRIBUTE__
    __ASM__
    INLINE
    VIRTUAL
    FRIEND
    CONST
    CONSTEXPR
    CONSTEVAL
    NOEXCEPT
    ENUM
    STRUCT
    UNION
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
-- 43 -- data_decl_sc_ty_decl_full
    META
    IDENT
    AUTO
    STATIC
    EXTERN
    REGISTER
    VOLATILE
    __ATTRIBUTE__
    __ASM__
    INLINE
    VIRTUAL
    FRIEND
    CONST
    CONSTEXPR
    CONSTEVAL
    NOEXCEPT
    ENUM
    STRUCT
    UNION
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
-- 44 -- data_decl_sc_ty_decl_short
    META
    IDENT
    AUTO
    REGISTER
    VOLATILE
    __ATTRIBUTE__
    __ASM__
    INLINE
    VIRTUAL
    FRIEND
    CONST
    CONSTEXPR
    CONSTEVAL
    NOEXCEPT
    ENUM
    STRUCT
    UNION
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
-- 45 -- data_declaration
    ALWAYS
-- 46 -- data_declaration_for
    META
    IDENT
    AUTO
    STATIC
    EXTERN
    REGISTER
    VOLATILE
    __ATTRIBUTE__
    __ASM__
    INLINE
    VIRTUAL
    FRIEND
    CONST
    CONSTEXPR
    CONSTEVAL
    NOEXCEPT
    ENUM
    STRUCT
    UNION
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
-- 47 -- data_declaration_for_full
    META
    IDENT
    AUTO
    STATIC
    EXTERN
    REGISTER
    VOLATILE
    __ATTRIBUTE__
    __ASM__
    INLINE
    VIRTUAL
    FRIEND
    CONST
    CONSTEXPR
    CONSTEVAL
    NOEXCEPT
    ENUM
    STRUCT
    UNION
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
-- 48 -- data_declaration_for_short
    META
    IDENT
    AUTO
    REGISTER
    VOLATILE
    __ATTRIBUTE__
    __ASM__
    INLINE
    VIRTUAL
    FRIEND
    CONST
    CONSTEXPR
    CONSTEVAL
    NOEXCEPT
    ENUM
    STRUCT
    UNION
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
-- 49 -- data_declaration_strict
    ALWAYS
-- 50 -- deallocation_expression
    META
    DELETE
-- 51 -- declarator
    META
    IDENT
    REGISTER
    VOLATILE
    __ATTRIBUTE__
    __ASM__
    INLINE
    VIRTUAL
    FRIEND
    CONST
    CONSTEXPR
    CONSTEVAL
    NOEXCEPT
    POUV
    ETOI
    ETCOETCO
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
-- 52 -- declarator_follow
    ALWAYS
-- 53 -- declarator_list
    META
    IDENT
    REGISTER
    VOLATILE
    __ATTRIBUTE__
    __ASM__
    INLINE
    VIRTUAL
    FRIEND
    CONST
    CONSTEXPR
    CONSTEVAL
    NOEXCEPT
    POUV
    ETOI
    ETCOETCO
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
-- 54 -- declarator_list_init
    META
    IDENT
    REGISTER
    VOLATILE
    __ATTRIBUTE__
    __ASM__
    INLINE
    VIRTUAL
    FRIEND
    CONST
    CONSTEXPR
    CONSTEVAL
    NOEXCEPT
    POUV
    ETOI
    ETCOETCO
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
-- 55 -- declarator_value
    META
    IDENT
    REGISTER
    VOLATILE
    __ATTRIBUTE__
    __ASM__
    INLINE
    VIRTUAL
    FRIEND
    CONST
    CONSTEXPR
    CONSTEVAL
    NOEXCEPT
    POUV
    ETOI
    ETCOETCO
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
-- 56 -- define_dir
    META
    DEFINE_DIR
-- 57 -- directive
    META
    INCLUDE_DIR
    LINE_DIR
    PRAGMA_DIR
    ERROR_DIR
    DEFINE_DIR
    UNDEF_DIR
    LINE_REFERENCE_DIR
-- 58 -- end_pragma
    META
    PRAGMA_DIR
-- 59 -- end_pragma_managed
    META
    PRAGMA_DIR
-- 60 -- enum_declarator
    META
    ENUM
-- 61 -- enum_val
    META
    IDENT
-- 62 -- equality_expression
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    AUTO
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    ETOI
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
    TIRE
    PLUS
    EXCL
    PLUSPLUS
    TIRETIRE
    SIZEOF
    NEW
    DELETE
    VA_ARG
    COUV
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 63 -- exception
    META
    TRY_UPPER
-- 64 -- exception_ansi
    META
    TRY
-- 65 -- exception_list
    META
    THROW
-- 66 -- exclusive_or_expression
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    AUTO
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    ETOI
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
    TIRE
    PLUS
    EXCL
    PLUSPLUS
    TIRETIRE
    SIZEOF
    NEW
    DELETE
    VA_ARG
    COUV
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 67 -- expression
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    AUTO
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    ETOI
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
    TIRE
    PLUS
    EXCL
    PLUSPLUS
    TIRETIRE
    SIZEOF
    NEW
    DELETE
    VA_ARG
    COUV
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 68 -- expression_for
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    AUTO
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    ETOI
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
    TIRE
    PLUS
    EXCL
    PLUSPLUS
    TIRETIRE
    SIZEOF
    NEW
    DELETE
    VA_ARG
    COUV
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 69 -- ext_all
    ALWAYS
-- 70 -- ext_all_ext
    ALWAYS
-- 71 -- ext_all_no_linkage
    ALWAYS
-- 72 -- ext_data_decl_sc_ty
    META
    IDENT
    AUTO
    STATIC
    EXTERN
    REGISTER
    VOLATILE
    __ATTRIBUTE__
    __ASM__
    INLINE
    VIRTUAL
    FRIEND
    CONST
    CONSTEXPR
    CONSTEVAL
    NOEXCEPT
    ENUM
    STRUCT
    UNION
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
-- 73 -- ext_data_decl_sc_ty_full
    META
    IDENT
    AUTO
    STATIC
    EXTERN
    REGISTER
    VOLATILE
    __ATTRIBUTE__
    __ASM__
    INLINE
    VIRTUAL
    FRIEND
    CONST
    CONSTEXPR
    CONSTEVAL
    NOEXCEPT
    ENUM
    STRUCT
    UNION
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
-- 74 -- ext_data_decl_sc_ty_short
    META
    IDENT
    AUTO
    REGISTER
    VOLATILE
    __ATTRIBUTE__
    __ASM__
    INLINE
    VIRTUAL
    FRIEND
    CONST
    CONSTEXPR
    CONSTEVAL
    NOEXCEPT
    ENUM
    STRUCT
    UNION
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
-- 75 -- ext_data_decl_simp
    ALWAYS
-- 76 -- ext_data_declaration
    ALWAYS
-- 77 -- ext_decl_dir
    META
    INCLUDE_DIR
    IFDEF_DIR
    IFNDEF_DIR
    IF_DIR
    LINE_DIR
    PRAGMA_DIR
    ERROR_DIR
    DEFINE_DIR
    UNDEF_DIR
    LINE_REFERENCE_DIR
-- 78 -- ext_decl_if_dir
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    AUTO
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    ETOI
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
    TIRE
    PLUS
    EXCL
    PLUSPLUS
    TIRETIRE
    SIZEOF
    NEW
    DELETE
    VA_ARG
    COUV
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 79 -- ext_decl_ifdef_dir
    META
    IFDEF_DIR
    IFNDEF_DIR
-- 80 -- for_statement
    ALWAYS
-- 81 -- func_declaration
    META
    IDENT
    AUTO
    STATIC
    EXTERN
    REGISTER
    VOLATILE
    __ATTRIBUTE__
    __ASM__
    INLINE
    VIRTUAL
    FRIEND
    CONST
    CONSTEXPR
    CONSTEVAL
    NOEXCEPT
    ENUM
    STRUCT
    UNION
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    ETOI
    ETCOETCO
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
-- 82 -- func_declarator
    META
    IDENT
    REGISTER
    VOLATILE
    __ATTRIBUTE__
    __ASM__
    INLINE
    VIRTUAL
    FRIEND
    CONST
    CONSTEXPR
    CONSTEVAL
    NOEXCEPT
    POUV
    ETOI
    ETCOETCO
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
-- 83 -- generic
    META
    _GENERIC
-- 84 -- generic_entry
    META
    IDENT
    AUTO
    REGISTER
    VOLATILE
    __ATTRIBUTE__
    __ASM__
    INLINE
    VIRTUAL
    FRIEND
    CONST
    CONSTEXPR
    CONSTEVAL
    NOEXCEPT
    ENUM
    STRUCT
    UNION
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    DEFAULT
-- 85 -- ident_mul
    META
    IDENT
    DPOIDPOI
-- 86 -- include_dir
    META
    INCLUDE_DIR
-- 87 -- inclusive_or_expression
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    AUTO
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    ETOI
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
    TIRE
    PLUS
    EXCL
    PLUSPLUS
    TIRETIRE
    SIZEOF
    NEW
    DELETE
    VA_ARG
    COUV
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 88 -- initializer
    ALWAYS
-- 89 -- inline_namespace
    META
    INLINE
-- 90 -- inside_declaration
    ALWAYS
-- 91 -- inside_declaration1
    META
    IDENT
    AUTO
    REGISTER
    VOLATILE
    __ATTRIBUTE__
    __ASM__
    INLINE
    VIRTUAL
    FRIEND
    CONST
    CONSTEXPR
    CONSTEVAL
    NOEXCEPT
    ENUM
    STRUCT
    UNION
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
-- 92 -- inside_declaration2
    META
    IDENT
    DPOI
-- 93 -- inside_declaration_extension
    ALWAYS
-- 94 -- label_beg
    META
    IDENT
-- 95 -- lambda
    META
    COUV
-- 96 -- linkage_specification
    META
    EXTERN
-- 97 -- logical_and_expression
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    AUTO
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    ETOI
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
    TIRE
    PLUS
    EXCL
    PLUSPLUS
    TIRETIRE
    SIZEOF
    NEW
    DELETE
    VA_ARG
    COUV
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 98 -- logical_or_expression
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    AUTO
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    ETOI
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
    TIRE
    PLUS
    EXCL
    PLUSPLUS
    TIRETIRE
    SIZEOF
    NEW
    DELETE
    VA_ARG
    COUV
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 99 -- long_type
    META
    LONG
-- 100 -- macro
    META
    DECLARE_DYNAMIC
    DECLARE_SERIAL
    IMPLEMENT_DYNAMIC
    IMPLEMENT_DYNCREATE
    IMPLEMENT_SERIAL
    DECLARE_MESSAGE_MAP
    BEGIN_MESSAGE_MAP
    END_MESSAGE_MAP
    CATCH_ALL
    CATCH_UPPER
    AND_CATCH
-- 101 -- macro_extended
    ALWAYS
-- 102 -- main_entry
    META
    LANGUAGE
-- 103 -- member_declarator
    META
    IDENT
    DPOIDPOI
-- 104 -- message_map
    META
    BEGIN_MESSAGE_MAP
-- 105 -- multiplicative_expression
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    AUTO
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    ETOI
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
    TIRE
    PLUS
    EXCL
    PLUSPLUS
    TIRETIRE
    SIZEOF
    NEW
    DELETE
    VA_ARG
    COUV
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 106 -- name_space
    META
    NAMESPACE
    USING
-- 107 -- new_1
    META
    POUV
-- 108 -- new_2
    META
    IDENT
    AUTO
    REGISTER
    VOLATILE
    __ATTRIBUTE__
    __ASM__
    INLINE
    VIRTUAL
    FRIEND
    CONST
    CONSTEXPR
    CONSTEVAL
    NOEXCEPT
    ENUM
    STRUCT
    UNION
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
-- 109 -- new_declarator
    ALWAYS
-- 110 -- new_type_name
    META
    IDENT
    AUTO
    REGISTER
    VOLATILE
    __ATTRIBUTE__
    __ASM__
    INLINE
    VIRTUAL
    FRIEND
    CONST
    CONSTEXPR
    CONSTEVAL
    NOEXCEPT
    ENUM
    STRUCT
    UNION
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
-- 111 -- noexcept_call
    META
    NOEXCEPT
-- 112 -- none_statement
    ALWAYS
-- 113 -- operator_function_name
    META
    OPERATOR
-- 114 -- other_config
    META
    PRAGMA_CONTENT
-- 115 -- parameter_list
    META
    POUV
-- 116 -- parameter_list_extended
    META
    POUV
-- 117 -- pm_expression
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    AUTO
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    ETOI
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
    TIRE
    PLUS
    EXCL
    PLUSPLUS
    TIRETIRE
    SIZEOF
    NEW
    DELETE
    VA_ARG
    COUV
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 118 -- postfix_expression
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    AUTO
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    POINPOINPOIN
    TILD
    OPERATOR
    VA_ARG
    COUV
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 119 -- pretty::bidon
    META
    PLUS____TIRETIRETIRETIRETIRETIRE____
-- 120 -- pretty::parse_entry
    META
    PLUS____TIRETIRETIRETIRETIRETIRE____
-- 121 -- primary_expression
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    POUV
    POINPOINPOIN
    TILD
    OPERATOR
    VA_ARG
    COUV
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 122 -- program
    ALWAYS
-- 123 -- protect_declare
    META
    PRIVATE
    PROTECTED
    PUBLIC
-- 124 -- protected_array_declaration
    META
    _PROTECTEDARRAY
    _PROTECTEDARRAY_S
    _PROTECTEDPOINTER
    _PROTECTEDPOINTER_S
    _TYPEDEF_PROTECTEDARRAY
    _TYPEDEF_PROTECTEDARRAY_S
-- 125 -- ptr_operator
    META
    IDENT
    DPOIDPOI
    ETOI
    ETCO
-- 126 -- qualified_name
    META
    IDENT
    TILD
-- 127 -- qualified_name_elem
    META
    DPOIDPOI
-- 128 -- quick_prog
    ALWAYS
-- 129 -- quick_prog_elem
    ALWAYS
-- 130 -- range_in_liste
    META
    IDENT
-- 131 -- range_modifier
    META
    IDENT
    REGISTER
    VOLATILE
    __ATTRIBUTE__
    __ASM__
    INLINE
    VIRTUAL
    FRIEND
    CONST
    CONSTEXPR
    CONSTEVAL
    NOEXCEPT
-- 132 -- range_modifier_function
    META
    __ATTRIBUTE__
    __ASM__
    INLINE
    VIRTUAL
    FRIEND
    CONST
    CONSTEXPR
    CONSTEVAL
    NOEXCEPT
-- 133 -- range_modifier_ident
    ALWAYS
-- 134 -- range_pragma
    META
    PRAGMA_RANGE
-- 135 -- relational_expression
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    AUTO
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    ETOI
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
    TIRE
    PLUS
    EXCL
    PLUSPLUS
    TIRETIRE
    SIZEOF
    NEW
    DELETE
    VA_ARG
    COUV
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 136 -- sc_specifier
    ALWAYS
-- 137 -- shift_expression
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    AUTO
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    ETOI
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
    TIRE
    PLUS
    EXCL
    PLUSPLUS
    TIRETIRE
    SIZEOF
    NEW
    DELETE
    VA_ARG
    COUV
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 138 -- short_long_int_char
    META
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
-- 139 -- signed_type
    META
    SIGNED
-- 140 -- simple_ident
    META
    IDENT
-- 141 -- simple_type
    META
    IDENT
    AUTO
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
-- 142 -- simple_type_name
    META
    IDENT
    AUTO
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
-- 143 -- sizeof_type
    META
    POUV
-- 144 -- stat_all
    ALWAYS
-- 145 -- stat_dir
    META
    INCLUDE_DIR
    IFDEF_DIR
    IFNDEF_DIR
    IF_DIR
    LINE_DIR
    PRAGMA_DIR
    ERROR_DIR
    DEFINE_DIR
    UNDEF_DIR
    LINE_REFERENCE_DIR
-- 146 -- stat_dir_switch
    META
    INCLUDE_DIR
    IFDEF_DIR
    IFNDEF_DIR
    IF_DIR
    LINE_DIR
    PRAGMA_DIR
    ERROR_DIR
    DEFINE_DIR
    UNDEF_DIR
    LINE_REFERENCE_DIR
-- 147 -- stat_if_dir
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    AUTO
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    ETOI
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
    TIRE
    PLUS
    EXCL
    PLUSPLUS
    TIRETIRE
    SIZEOF
    NEW
    DELETE
    VA_ARG
    COUV
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 148 -- stat_ifdef_dir
    META
    IFDEF_DIR
    IFNDEF_DIR
-- 149 -- statement
    META
    GOTO
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    AUTO
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    ETOI
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
    BREAK
    CONTINUE
    DO
    AOUV
    FOR
    IF
    PVIR
    RETURN
    SWITCH
    WHILE
    FORALLSONS
    THROW
    TRY
    CASE
    DEFAULT
    TIRE
    PLUS
    EXCL
    PLUSPLUS
    TIRETIRE
    SIZEOF
    NEW
    DELETE
    VA_ARG
    COUV
    INFE
    ARRO
    AOUVAOUV
    INFESEPASUPE
    INFESEPBSUPE
    INFESEPOSUPE
    FOREACH
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 150 -- statement_expression
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    AUTO
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    ETOI
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
    TIRE
    PLUS
    EXCL
    PLUSPLUS
    TIRETIRE
    SIZEOF
    NEW
    DELETE
    VA_ARG
    COUV
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 151 -- string_list
    META
    STRING
-- 152 -- switch_elem
    META
    INCLUDE_DIR
    IFDEF_DIR
    IFNDEF_DIR
    IF_DIR
    LINE_DIR
    PRAGMA_DIR
    ERROR_DIR
    DEFINE_DIR
    UNDEF_DIR
    LINE_REFERENCE_DIR
    CASE
    DEFAULT
-- 153 -- switch_list
    META
    AOUV
-- 154 -- template_type
    META
    INFE
-- 155 -- type_and_declarator
    META
    IDENT
    AUTO
    STATIC
    EXTERN
    REGISTER
    VOLATILE
    __ATTRIBUTE__
    __ASM__
    INLINE
    VIRTUAL
    FRIEND
    CONST
    CONSTEXPR
    CONSTEVAL
    NOEXCEPT
    ENUM
    STRUCT
    UNION
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
-- 156 -- type_descr
    META
    IDENT
-- 157 -- type_name
    META
    IDENT
    AUTO
    REGISTER
    VOLATILE
    __ATTRIBUTE__
    __ASM__
    INLINE
    VIRTUAL
    FRIEND
    CONST
    CONSTEXPR
    CONSTEVAL
    NOEXCEPT
    ENUM
    STRUCT
    UNION
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
-- 158 -- type_specifier
    META
    IDENT
    AUTO
    REGISTER
    VOLATILE
    __ATTRIBUTE__
    __ASM__
    INLINE
    VIRTUAL
    FRIEND
    CONST
    CONSTEXPR
    CONSTEVAL
    NOEXCEPT
    ENUM
    STRUCT
    UNION
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
-- 159 -- type_specifier_without_param
    META
    IDENT
    AUTO
    REGISTER
    VOLATILE
    __ATTRIBUTE__
    __ASM__
    INLINE
    VIRTUAL
    FRIEND
    CONST
    CONSTEXPR
    CONSTEVAL
    NOEXCEPT
    ENUM
    STRUCT
    UNION
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
-- 160 -- typedef_and_declarator
    META
    IDENT
    AUTO
    REGISTER
    VOLATILE
    __ATTRIBUTE__
    __ASM__
    INLINE
    VIRTUAL
    FRIEND
    CONST
    CONSTEXPR
    CONSTEVAL
    NOEXCEPT
    ENUM
    STRUCT
    UNION
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
-- 161 -- unary_expression
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    AUTO
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    ETOI
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
    TIRE
    PLUS
    EXCL
    PLUSPLUS
    TIRETIRE
    SIZEOF
    NEW
    DELETE
    VA_ARG
    COUV
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 162 -- unsigned_type
    META
    UNSIGNED
-- 163 -- cplus::assignment_expression
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    AUTO
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    ETOI
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
    TIRE
    PLUS
    EXCL
    PLUSPLUS
    TIRETIRE
    SIZEOF
    NEW
    DELETE
    VA_ARG
    COUV
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 164 -- cplus::cast_expression_value
    META
    POUV
-- 165 -- cplus::exclusive_or_expression
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    AUTO
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    ETOI
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
    TIRE
    PLUS
    EXCL
    PLUSPLUS
    TIRETIRE
    SIZEOF
    NEW
    DELETE
    VA_ARG
    COUV
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 166 -- cplus::expression
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    AUTO
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    ETOI
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
    TIRE
    PLUS
    EXCL
    PLUSPLUS
    TIRETIRE
    SIZEOF
    NEW
    DELETE
    VA_ARG
    COUV
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 167 -- cplus::main_entry
    ALWAYS
-- 168 -- cplus::multiplicative_expression
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    AUTO
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    ETOI
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
    TIRE
    PLUS
    EXCL
    PLUSPLUS
    TIRETIRE
    SIZEOF
    NEW
    DELETE
    VA_ARG
    COUV
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 169 -- cplus::postfix_expression
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    AUTO
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    POINPOINPOIN
    TILD
    OPERATOR
    VA_ARG
    COUV
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 170 -- cplus::primary_expression
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    POUV
    POINPOINPOIN
    TILD
    OPERATOR
    VA_ARG
    _GENERIC
    COUV
-- 171 -- cplus::relational_expression
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    AUTO
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    ETOI
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
    TIRE
    PLUS
    EXCL
    PLUSPLUS
    TIRETIRE
    SIZEOF
    NEW
    DELETE
    VA_ARG
    COUV
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 172 -- cplus::shift_expression
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    AUTO
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    ETOI
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
    TIRE
    PLUS
    EXCL
    PLUSPLUS
    TIRETIRE
    SIZEOF
    NEW
    DELETE
    VA_ARG
    COUV
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 173 -- cplus::statement
    META
    GOTO
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    AUTO
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    ETOI
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
    BREAK
    CONTINUE
    DO
    AOUV
    FOR
    IF
    PVIR
    RETURN
    SWITCH
    WHILE
    FORALLSONS
    THROW
    TRY
    CASE
    DEFAULT
    TIRE
    PLUS
    EXCL
    PLUSPLUS
    TIRETIRE
    SIZEOF
    NEW
    DELETE
    VA_ARG
    COUV
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 174 -- old
    ALWAYS
-- 175 -- prog
    META
    LANGUAGE
-- 176 -- take_follow
    META
    INFE
    INFESUPE
-- 177 -- take_follow_list
    ALWAYS
-- 178 -- take_follow_super
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    AUTO
    CLASS
    TYPENAME
    DECLTYPE
    DOUBLE
    FLOAT
    VOID
    DPOIDPOI
    INT
    CHAR
    LONG
    SHORT
    SIGNED
    UNSIGNED
    POUV
    ETOI
    POINPOINPOIN
    ETCO
    TILD
    OPERATOR
    TIRE
    PLUS
    EXCL
    PLUSPLUS
    TIRETIRE
    SIZEOF
    NEW
    DELETE
    VA_ARG
    COUV
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 179 -- chopb::main_entry
    META
    LANGUAGE
-- 180 -- chopb::primary_expression
    META
    IDENT
    STRING
    CHARACT
    INTEGER
    ULINTEGER
    ULLINTEGER
    LLINTEGER
    LINTEGER
    UINTEGER
    FLOATVAL
    ULHEXA
    ULLHEXA
    LLHEXA
    LHEXA
    UHEXA
    HEXA
    BINARY
    ULLOCTAL
    LLOCTAL
    ULOCTAL
    LOCTAL
    UOCTAL
    OCTAL
    POINT
    POUV
    POINPOINPOIN
    TILD
    OPERATOR
    VA_ARG
    COUV
    INFE
    INFESUPE
    VALUE
    NEXTL
    PARSE
    IN
-- 181 -- chopb::prog
    META
    LANGUAGE
*/

signed char *metachop::_tokenArray [182] = {
    (signed char *) "\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377"
    ,(signed char *) "\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377"
    ,(signed char *) "\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\040\000\300\377\337\003\000\376\013\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\020\000\000\000\200\001\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\200\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\040\000\300\377\337\003\000\376\013\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\040\377\377\377\337\003\000\376\013\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\040\377\377\377\337\003\000\376\013\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\040\377\377\377\007\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\040\000\300\377\337\003\000\376\013\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\040\377\377\377\337\003\000\376\013\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\040\377\377\377\007\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\040\377\377\377\007\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\040\377\377\377\007\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\010\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\040\000\300\377\337\003\000\376\033\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\010\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\000\000\000\000\200\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\377\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\040\000\300\377\337\003\000\376\013\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\004\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\000\040\000\020\000\000\000\000\000\000\007\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\000\040\000\020\000\000\000\000\000\000\007\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\010\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\040\000\300\377\337\003\000\376\013\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\010\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\300\001\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\160\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\000\000\000\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\040\000\300\377\337\003\000\376\013\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\202\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\370\377\377\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\300\377\001\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\340\377\007\000\370\003\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\340\377\007\000\370\003\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\000\377\007\000\370\003\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\340\377\377\377\007\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\340\377\377\377\007\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\040\377\377\377\007\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\340\377\377\377\007\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\340\377\377\377\007\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\040\377\377\377\007\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\001\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\000\377\007\000\370\003\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\000\377\007\000\370\003\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\000\377\007\000\370\003\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\000\377\007\000\370\003\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\000\000\000\000\004\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\000\000\000\201\037\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\000\000\000\000\001\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\000\000\000\000\001\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\010\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\040\000\300\377\337\003\000\376\013\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\010\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\100\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\040\000\300\377\337\003\000\376\013\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\040\000\300\377\337\003\000\376\013\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\040\000\300\377\337\003\000\376\013\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377"
    ,(signed char *) "\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377"
    ,(signed char *) "\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\340\377\377\377\007\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\340\377\377\377\007\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\040\377\377\377\007\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377"
    ,(signed char *) "\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377"
    ,(signed char *) "\020\000\000\000\000\217\037\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\040\000\300\377\337\003\000\376\013\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\020\000\000\000\000\006\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\340\377\377\377\377\003\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\000\377\007\000\370\003\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\004\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\040\377\377\377\007\000\000\001\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\000\000\000\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\000\000\000\001\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\040\000\300\377\337\003\000\376\013\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\040\377\377\377\007\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\010\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\010\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\200\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\040\000\300\377\337\003\000\376\013\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\040\000\300\377\337\003\000\376\013\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\200\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\300\377\001\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\020\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\000\000\000\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\040\000\300\377\337\003\000\376\013\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\140\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\010\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\040\377\377\377\017\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\040\377\377\377\007\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\004\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\002\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\002\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\010\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\010\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\040\000\300\377\337\003\000\376\013\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\040\000\300\377\117\003\000\000\012\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\120\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\120\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\000\000\000\000\110\003\000\000\012\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\007\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\200\037\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\000\000\000\020\220\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\001\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377"
    ,(signed char *) "\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\000\377\007\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\374\007\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377"
    ,(signed char *) "\020\000\000\000\000\000\000\000\200\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\040\000\300\377\337\003\000\376\013\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\040\000\300\377\337\003\000\376\013\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\340\007\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\002\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\040\000\300\377\007\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\040\000\300\377\007\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\010\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377"
    ,(signed char *) "\020\000\000\000\000\217\037\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\000\000\000\217\037\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\040\000\300\377\337\003\000\376\013\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\020\000\000\000\000\006\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\100\375\377\377\000\000\002\000\000\000\000\000\040\000\300\377\337\377\377\377\013\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\377\007\000\000"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\040\000\300\377\337\003\000\376\013\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\020\000\004\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\000\000\000\217\037\000\000\000\000\000\000\000\000\000\000\000\000\200\001\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\340\377\377\377\007\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\040\377\377\377\007\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\040\377\377\377\007\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\040\377\377\377\007\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\001\000\000\000\000\000\000\000\000\000\000\040\377\377\377\007\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\040\000\300\377\337\003\000\376\013\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\004\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\040\000\300\377\337\003\000\376\013\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\010\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\040\000\300\377\337\003\000\376\013\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\040\000\300\377\337\003\000\376\013\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\040\000\300\377\337\003\000\376\013\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\040\000\300\377\117\003\000\000\012\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\000\000\000\000\110\003\000\000\016\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\040\000\300\377\337\003\000\376\013\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\040\000\300\377\337\003\000\376\013\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\020\100\375\377\377\000\000\002\000\000\000\000\000\040\000\300\377\337\377\377\377\013\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\020\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\100\000\000\000"
    ,(signed char *) "\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377\377"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\040\000\300\377\337\003\000\376\013\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\020\000\000\000\000\000\000\000\000\000"
    ,(signed char *) "\020\000\375\377\377\000\000\002\000\000\000\000\000\000\000\000\000\110\003\000\000\012\000\000\040\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\300\007\000\000"
    ,(signed char *) "\020\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\020\000\000\000\000\000\000\000\000\000"
};
typedef int (metachop::*(DEF_FUNC_TOKEN_ARRAY [182]))() ;
DEF_FUNC_TOKEN_ARRAY metachop::_tokenFuncArray = {
    /*bidon                          */0,
    /*parse_entry                    */0,
    /*abstract_declarator            */0,
    /*additive_expression            */(&metachop::Lex),
    /*alloc_expression               */(&metachop::Lex),
    /*allocation_expression          */(&metachop::Lex),
    /*and_expression                 */(&metachop::Lex),
    /*arg_declarator                 */(&metachop::Lex),
    /*arg_declarator_base            */(&metachop::Lex),
    /*arg_declarator_base_type       */(&metachop::Lex),
    /*arg_declarator_expression      */(&metachop::Lex),
    /*arg_declarator_followed        */(&metachop::Lex),
    /*arg_declarator_followed_strict */(&metachop::Lex),
    /*arg_declarator_strict          */(&metachop::Lex),
    /*arg_declarator_type            */(&metachop::Lex),
    /*arg_typ_declarator             */(&metachop::Lex),
    /*arg_typ_list                   */0,
    /*array_expression_follow        */(&metachop::Lex),
    /*asm_call                       */(&metachop::Lex),
    /*asm_declaration                */(&metachop::Lex),
    /*assignment_end                 */(&metachop::Lex),
    /*assignment_expression          */(&metachop::Lex),
    /*attribute_call                 */(&metachop::Lex),
    /*base_specifier                 */(&metachop::Lex),
    /*base_specifier_elem            */(&metachop::Lex),
    /*bit_field_decl                 */(&metachop::Lex),
    /*cast_expression                */(&metachop::Lex),
    /*cast_expression_value          */(&metachop::Lex),
    /*catch_unit                     */(&metachop::specific),
    /*catch_unit_ansi                */(&metachop::Lex),
    /*class_declaration              */(&metachop::Lex),
    /*comment_eater                  */0,
    /*complete_class_name            */(&metachop::Lex),
    /*compound_statement             */(&metachop::Lex),
    /*conditional_expression         */(&metachop::Lex),
    /*const_or_volatile              */(&metachop::Lex),
    /*constan                        */(&metachop::Lex),
    /*ctor_initializer               */0,
    /*data_decl_exotic               */(&metachop::specific),
    /*data_decl_sc_decl              */(&metachop::Lex),
    /*data_decl_sc_decl_full         */(&metachop::Lex),
    /*data_decl_sc_decl_short        */(&metachop::Lex),
    /*data_decl_sc_ty_decl           */(&metachop::Lex),
    /*data_decl_sc_ty_decl_full      */(&metachop::Lex),
    /*data_decl_sc_ty_decl_short     */(&metachop::Lex),
    /*data_declaration               */0,
    /*data_declaration_for           */(&metachop::Lex),
    /*data_declaration_for_full      */(&metachop::Lex),
    /*data_declaration_for_short     */(&metachop::Lex),
    /*data_declaration_strict        */0,
    /*deallocation_expression        */(&metachop::Lex),
    /*declarator                     */(&metachop::Lex),
    /*declarator_follow              */0,
    /*declarator_list                */(&metachop::Lex),
    /*declarator_list_init           */(&metachop::Lex),
    /*declarator_value               */(&metachop::Lex),
    /*define_dir                     */(&metachop::Lex),
    /*directive                      */(&metachop::Lex),
    /*end_pragma                     */(&metachop::Lex),
    /*end_pragma_managed             */(&metachop::Lex),
    /*enum_declarator                */(&metachop::Lex),
    /*enum_val                       */(&metachop::Lex),
    /*equality_expression            */(&metachop::Lex),
    /*exception                      */(&metachop::specific),
    /*exception_ansi                 */(&metachop::Lex),
    /*exception_list                 */(&metachop::Lex),
    /*exclusive_or_expression        */(&metachop::Lex),
    /*expression                     */(&metachop::Lex),
    /*expression_for                 */(&metachop::Lex),
    /*ext_all                        */0,
    /*ext_all_ext                    */0,
    /*ext_all_no_linkage             */0,
    /*ext_data_decl_sc_ty            */(&metachop::Lex),
    /*ext_data_decl_sc_ty_full       */(&metachop::Lex),
    /*ext_data_decl_sc_ty_short      */(&metachop::Lex),
    /*ext_data_decl_simp             */0,
    /*ext_data_declaration           */0,
    /*ext_decl_dir                   */(&metachop::Lex),
    /*ext_decl_if_dir                */(&metachop::Lex),
    /*ext_decl_ifdef_dir             */(&metachop::Lex),
    /*for_statement                  */0,
    /*func_declaration               */(&metachop::Lex),
    /*func_declarator                */(&metachop::Lex),
    /*generic                        */(&metachop::Lex),
    /*generic_entry                  */(&metachop::Lex),
    /*ident_mul                      */(&metachop::Lex),
    /*include_dir                    */(&metachop::Lex),
    /*inclusive_or_expression        */(&metachop::Lex),
    /*initializer                    */0,
    /*inline_namespace               */(&metachop::Lex),
    /*inside_declaration             */0,
    /*inside_declaration1            */(&metachop::Lex),
    /*inside_declaration2            */(&metachop::Lex),
    /*inside_declaration_extension   */0,
    /*label_beg                      */(&metachop::Lex),
    /*lambda                         */(&metachop::Lex),
    /*linkage_specification          */(&metachop::Lex),
    /*logical_and_expression         */(&metachop::Lex),
    /*logical_or_expression          */(&metachop::Lex),
    /*long_type                      */(&metachop::Lex),
    /*macro                          */(&metachop::specific),
    /*macro_extended                 */0,
    /*main_entry                     */(&metachop::Lex),
    /*member_declarator              */(&metachop::Lex),
    /*message_map                    */(&metachop::specific),
    /*multiplicative_expression      */(&metachop::Lex),
    /*name_space                     */(&metachop::Lex),
    /*new_1                          */(&metachop::Lex),
    /*new_2                          */(&metachop::Lex),
    /*new_declarator                 */0,
    /*new_type_name                  */(&metachop::Lex),
    /*noexcept_call                  */(&metachop::Lex),
    /*none_statement                 */0,
    /*operator_function_name         */(&metachop::Lex),
    /*other_config                   */(&metachop::LexPragma),
    /*parameter_list                 */(&metachop::Lex),
    /*parameter_list_extended        */(&metachop::Lex),
    /*pm_expression                  */(&metachop::Lex),
    /*postfix_expression             */(&metachop::Lex),
    /*pretty::bidon                  */(&metachop::Lex),
    /*pretty::parse_entry            */(&metachop::Lex),
    /*primary_expression             */(&metachop::Lex),
    /*program                        */0,
    /*protect_declare                */(&metachop::Lex),
    /*protected_array_declaration    */(&metachop::Lex),
    /*ptr_operator                   */(&metachop::Lex),
    /*qualified_name                 */(&metachop::Lex),
    /*qualified_name_elem            */(&metachop::Lex),
    /*quick_prog                     */0,
    /*quick_prog_elem                */0,
    /*range_in_liste                 */(&metachop::Lex),
    /*range_modifier                 */(&metachop::Lex),
    /*range_modifier_function        */(&metachop::Lex),
    /*range_modifier_ident           */0,
    /*range_pragma                   */(&metachop::LexPragma),
    /*relational_expression          */(&metachop::Lex),
    /*sc_specifier                   */0,
    /*shift_expression               */(&metachop::Lex),
    /*short_long_int_char            */(&metachop::Lex),
    /*signed_type                    */(&metachop::Lex),
    /*simple_ident                   */(&metachop::Lex),
    /*simple_type                    */(&metachop::Lex),
    /*simple_type_name               */(&metachop::Lex),
    /*sizeof_type                    */(&metachop::Lex),
    /*stat_all                       */0,
    /*stat_dir                       */(&metachop::Lex),
    /*stat_dir_switch                */(&metachop::Lex),
    /*stat_if_dir                    */(&metachop::Lex),
    /*stat_ifdef_dir                 */(&metachop::Lex),
    /*statement                      */(&metachop::Lex),
    /*statement_expression           */(&metachop::Lex),
    /*string_list                    */(&metachop::Lex),
    /*switch_elem                    */(&metachop::Lex),
    /*switch_list                    */(&metachop::Lex),
    /*template_type                  */(&metachop::Lex),
    /*type_and_declarator            */(&metachop::Lex),
    /*type_descr                     */(&metachop::Lex),
    /*type_name                      */(&metachop::Lex),
    /*type_specifier                 */(&metachop::Lex),
    /*type_specifier_without_param   */(&metachop::Lex),
    /*typedef_and_declarator         */(&metachop::Lex),
    /*unary_expression               */(&metachop::Lex),
    /*unsigned_type                  */(&metachop::Lex),
    /*cplus::assignment_expression   */(&metachop::Lex),
    /*cplus::cast_expression_value   */(&metachop::Lex),
    /*cplus::exclusive_or_expression */(&metachop::Lex),
    /*cplus::expression              */(&metachop::Lex),
    /*cplus::main_entry              */0,
    /*cplus::multiplicative_expression*/(&metachop::Lex),
    /*cplus::postfix_expression      */(&metachop::Lex),
    /*cplus::primary_expression      */(&metachop::Lex),
    /*cplus::relational_expression   */(&metachop::Lex),
    /*cplus::shift_expression        */(&metachop::Lex),
    /*cplus::statement               */(&metachop::Lex),
    /*old                            */0,
    /*prog                           */(&metachop::Lex),
    /*take_follow                    */(&metachop::Lex),
    /*take_follow_list               */0,
    /*take_follow_super              */(&metachop::Lex),
    /*chopb::main_entry              */(&metachop::Lex),
    /*chopb::primary_expression      */(&metachop::Lex),
    /*chopb::prog                    */(&metachop::Lex)
};
int metachop::_tokenNbFuncArray [182] = {
    /*bidon                          */0,
    /*parse_entry                    */0,
    /*abstract_declarator            */0,
    /*additive_expression            */1,
    /*alloc_expression               */1,
    /*allocation_expression          */1,
    /*and_expression                 */1,
    /*arg_declarator                 */1,
    /*arg_declarator_base            */1,
    /*arg_declarator_base_type       */1,
    /*arg_declarator_expression      */1,
    /*arg_declarator_followed        */1,
    /*arg_declarator_followed_strict */1,
    /*arg_declarator_strict          */1,
    /*arg_declarator_type            */1,
    /*arg_typ_declarator             */1,
    /*arg_typ_list                   */0,
    /*array_expression_follow        */1,
    /*asm_call                       */1,
    /*asm_declaration                */1,
    /*assignment_end                 */1,
    /*assignment_expression          */1,
    /*attribute_call                 */1,
    /*base_specifier                 */1,
    /*base_specifier_elem            */1,
    /*bit_field_decl                 */1,
    /*cast_expression                */1,
    /*cast_expression_value          */1,
    /*catch_unit                     */13,
    /*catch_unit_ansi                */1,
    /*class_declaration              */1,
    /*comment_eater                  */0,
    /*complete_class_name            */1,
    /*compound_statement             */1,
    /*conditional_expression         */1,
    /*const_or_volatile              */1,
    /*constan                        */1,
    /*ctor_initializer               */0,
    /*data_decl_exotic               */13,
    /*data_decl_sc_decl              */1,
    /*data_decl_sc_decl_full         */1,
    /*data_decl_sc_decl_short        */1,
    /*data_decl_sc_ty_decl           */1,
    /*data_decl_sc_ty_decl_full      */1,
    /*data_decl_sc_ty_decl_short     */1,
    /*data_declaration               */0,
    /*data_declaration_for           */1,
    /*data_declaration_for_full      */1,
    /*data_declaration_for_short     */1,
    /*data_declaration_strict        */0,
    /*deallocation_expression        */1,
    /*declarator                     */1,
    /*declarator_follow              */0,
    /*declarator_list                */1,
    /*declarator_list_init           */1,
    /*declarator_value               */1,
    /*define_dir                     */1,
    /*directive                      */1,
    /*end_pragma                     */1,
    /*end_pragma_managed             */1,
    /*enum_declarator                */1,
    /*enum_val                       */1,
    /*equality_expression            */1,
    /*exception                      */13,
    /*exception_ansi                 */1,
    /*exception_list                 */1,
    /*exclusive_or_expression        */1,
    /*expression                     */1,
    /*expression_for                 */1,
    /*ext_all                        */0,
    /*ext_all_ext                    */0,
    /*ext_all_no_linkage             */0,
    /*ext_data_decl_sc_ty            */1,
    /*ext_data_decl_sc_ty_full       */1,
    /*ext_data_decl_sc_ty_short      */1,
    /*ext_data_decl_simp             */0,
    /*ext_data_declaration           */0,
    /*ext_decl_dir                   */1,
    /*ext_decl_if_dir                */1,
    /*ext_decl_ifdef_dir             */1,
    /*for_statement                  */0,
    /*func_declaration               */1,
    /*func_declarator                */1,
    /*generic                        */1,
    /*generic_entry                  */1,
    /*ident_mul                      */1,
    /*include_dir                    */1,
    /*inclusive_or_expression        */1,
    /*initializer                    */0,
    /*inline_namespace               */1,
    /*inside_declaration             */0,
    /*inside_declaration1            */1,
    /*inside_declaration2            */1,
    /*inside_declaration_extension   */0,
    /*label_beg                      */1,
    /*lambda                         */1,
    /*linkage_specification          */1,
    /*logical_and_expression         */1,
    /*logical_or_expression          */1,
    /*long_type                      */1,
    /*macro                          */13,
    /*macro_extended                 */0,
    /*main_entry                     */1,
    /*member_declarator              */1,
    /*message_map                    */13,
    /*multiplicative_expression      */1,
    /*name_space                     */1,
    /*new_1                          */1,
    /*new_2                          */1,
    /*new_declarator                 */0,
    /*new_type_name                  */1,
    /*noexcept_call                  */1,
    /*none_statement                 */0,
    /*operator_function_name         */1,
    /*other_config                   */8,
    /*parameter_list                 */1,
    /*parameter_list_extended        */1,
    /*pm_expression                  */1,
    /*postfix_expression             */1,
    /*pretty::bidon                  */1,
    /*pretty::parse_entry            */1,
    /*primary_expression             */1,
    /*program                        */0,
    /*protect_declare                */1,
    /*protected_array_declaration    */1,
    /*ptr_operator                   */1,
    /*qualified_name                 */1,
    /*qualified_name_elem            */1,
    /*quick_prog                     */0,
    /*quick_prog_elem                */0,
    /*range_in_liste                 */1,
    /*range_modifier                 */1,
    /*range_modifier_function        */1,
    /*range_modifier_ident           */0,
    /*range_pragma                   */8,
    /*relational_expression          */1,
    /*sc_specifier                   */0,
    /*shift_expression               */1,
    /*short_long_int_char            */1,
    /*signed_type                    */1,
    /*simple_ident                   */1,
    /*simple_type                    */1,
    /*simple_type_name               */1,
    /*sizeof_type                    */1,
    /*stat_all                       */0,
    /*stat_dir                       */1,
    /*stat_dir_switch                */1,
    /*stat_if_dir                    */1,
    /*stat_ifdef_dir                 */1,
    /*statement                      */1,
    /*statement_expression           */1,
    /*string_list                    */1,
    /*switch_elem                    */1,
    /*switch_list                    */1,
    /*template_type                  */1,
    /*type_and_declarator            */1,
    /*type_descr                     */1,
    /*type_name                      */1,
    /*type_specifier                 */1,
    /*type_specifier_without_param   */1,
    /*typedef_and_declarator         */1,
    /*unary_expression               */1,
    /*unsigned_type                  */1,
    /*cplus::assignment_expression   */1,
    /*cplus::cast_expression_value   */1,
    /*cplus::exclusive_or_expression */1,
    /*cplus::expression              */1,
    /*cplus::main_entry              */0,
    /*cplus::multiplicative_expression*/1,
    /*cplus::postfix_expression      */1,
    /*cplus::primary_expression      */1,
    /*cplus::relational_expression   */1,
    /*cplus::shift_expression        */1,
    /*cplus::statement               */1,
    /*old                            */0,
    /*prog                           */1,
    /*take_follow                    */1,
    /*take_follow_list               */0,
    /*take_follow_super              */1,
    /*chopb::main_entry              */1,
    /*chopb::primary_expression      */1,
    /*chopb::prog                    */1
};
int _arityNode_metachop[] = {   2 , 1 , 1 , 1 , 1 , 2 , -1 , 3 , 1 , 1 , 1 , 0
                              , 0 , 1 , 1 , 1 , 1 , -1 , 1 , -1 , 1 , -1 , -1
                              , -1 , -1 , -1 , -1 , -1 , -1 , -1 , -1 , -1 , 1 , 1
                              , -1 , -1 , -1 , -1 , -1 , 1 , 1 , 3 , 3 , 3 , -1
                              , -1 , -1 , 2 , -1 , -1 , 3 , -1 , 3 , -1 , -1 , -1
                              , -1 , 1 , -1 , -1 , -1 , -1 , -1 , -1 , -1 , -1 , -1
                              , -1 , -1 , -1 , -1 , -1 , -1 , -1 , -1 , -1 , -1 , -1
                              , -1 , -1 , -1 , -1 , -1 , -1 , -1 , -1 , -1 , -1 , -1
                              , -1 , -1 , -1 , -1 , -1 , -1 , -1 , -1 , -1 , -1 , -1
                              , -1 , -1 , -1 , -1 , -1 , -1 , -1 , -1 , 2 , 0 , -1
                              , -1 , -1 , -1 , -1 , -1 , -1 , -1 , -1 , -1 , -1 , 0
                              , 1 , 4 , -1 , -1 , 4 , 1 , -1 , -1 , 1 , 0 , -1
                              , -1 , 1 , 1 , -1 , -1 , -1 , -1 , -1 , -1 , -1 , -1
                              , -1 , 1 , 1 , 1 , 2 , -1 , 4 , 3 , -1 , 1 , 2
                              , 2 , 2 , -1 , -1 , 2 , 1 , -1 , 2 , -1 , -1 , -1
                              , -1 , 4 , 2 , 2 , -1 , -1 , -1 , 1 , -1 , -1 , -1
                              , -1 , -1 , -1 , -1 , -1 , -1 , -1 , -1 , -1 , -1 , -1
                              , 2 , 3 , 1 , -1 , -1 , -1 , -1 , -1 , -1 , -1 , 1
                              , 1 , 1 , 1 , 1 , -1 , 1 , 2 , 2 , -1 , 1 , 2
                              , 2 , 2 , 2 , 4 , 0 , 2 , 1 , 2 , 2 , 2 , 2
                              , 2 , 2 , 2 , 2 , 2 , 2 , 2 , 1 , 1 , 2 , 2
                              , 2 , 0 , 2 , -1 , 1 , 1 , -1 , 3 , 2 , 1 , 1
                              , 1 , 1 , 1 , 1 , 3 , 0 , 1 , 3 , 3 , 2 , 2
                              , 2 , 2 , 1 , 1 , 1 , 1 , 1 , 1 , 1 , 1 , 1
                              , 1 , 1 , 1 , 1 , 1 , 1 , 1 , 1 , 1 , 1 , 1
                              , 1 , 1 , 1 , 0 , -1 , -1 , 2 , 2 , 2 , 2 , 1
                              , -1 , 2 , 1 , -1 , 1 , -1 , 2 , 2 , 0 , -1 , 1
                              , 2 , 11 , 0 , 2 , 2 , 1 , -1 , 2 , 1 , 1 , 5
                              , 0 , -1 , 0 , 2 , 1 , 2 , -1 , 2 , 1 , 0 , 0
                              , 2 , 1 , -1 , 2 , 2 , 2 , 2 , 2 , 2 , 2 , 0
                              , -1 , -1 , -1 , -1 , -1 , -1 , 2 , 2 , 2 , 2 , 1
                              , 2 , 2 , 1 , 1 , 1 , 0 , 1 , 2 , 5 , 4 , 5
                              , 4 , 1 , 1 , 1 , 1 , 2 , 2 , 2 , 2 , 2 , 2
                              , 0 , 0 , 1 , 1 , 1 , 1 , 1 , -1 , 1 , 2 , 1
                              , 2 , 1 , 1 , 1 , 1 , 1 , 1 , 1 , 1 , -1 , -1
                              , 1 , -1 , -1 , -1 , -1 , -1 , 1 , -1 , -1 , -1 , -1
                              , 3 , -1 , 1 , -1 , 1 , -1 , -1 , 2 , 2 , 1 , 0
                              , 1 , 2 , 0 , 2 , 1 , -1 , 0 , 0 , 0 , 1 , 1
                              , 1 };

    
STRINGELEM * listConst_metachop;
PPTREE bri_parse_entry_metachop(int error_free) {
return metachop() . parse_entry (error_free);
}

int metachop::init = 0 ;

void metachop::InitConst()
{
    if (!metachop::init) {
        metachop::init = 1 ;
        
        STRINGELEM * inter = listConst;
        listConst = (STRINGELEM *) 0;
        AddConstVal("metachop::NODE_LIST", 419);
        AddConstVal("metachop::NODE_TREE", 418);
        AddConstVal("metachop::SPACE", 417);
        AddConstVal("metachop::SEP_OMIT", 416);
        AddConstVal("metachop::SEP_BEFORE", 415);
        AddConstVal("metachop::SEP_AFTER", 414);
        AddConstVal("metachop::AFERAFER", 413);
        AddConstVal("metachop::ALINEA", 412);
        AddConstVal("metachop::CHOP_DEF", 411);
        AddConstVal("metachop::NIL", 410);
        AddConstVal("metachop::IN_LANG", 409);
        AddConstVal("metachop::NEXT", 408);
        AddConstVal("metachop::DEF_IDENT", 407);
        AddConstVal("metachop::BOX", 406);
        AddConstVal("metachop::EXPO", 405);
        AddConstVal("metachop::EXPO_AFF", 404);
        AddConstVal("metachop::ETOIETOIEGAL", 403);
        AddConstVal("metachop::IN", 402);
        AddConstVal("metachop::PARSE", 401);
        AddConstVal("metachop::NEXTL", 400);
        AddConstVal("metachop::VALUE", 399);
        AddConstVal("metachop::INFESUPE", 398);
        AddConstVal("metachop::FOREACH", 397);
        AddConstVal("metachop::INFESEPOSUPE", 396);
        AddConstVal("metachop::INFESEPBSUPE", 395);
        AddConstVal("metachop::INFESEPASUPE", 394);
        AddConstVal("metachop::AOUVAOUV", 393);
        AddConstVal("metachop::ARRO", 392);
        AddConstVal("metachop::NL_BEG", 391);
        AddConstVal("metachop::TAB_BEG", 390);
        AddConstVal("metachop::SPACE_BEG", 389);
        AddConstVal("metachop::MAKETREE_SUP", 388);
        AddConstVal("metachop::MAKETREE_INF", 387);
        AddConstVal("metachop::PARSE_ELEM", 386);
        AddConstVal("metachop::SIMP_ETOI", 385);
        AddConstVal("metachop::ETOI_ETOI", 384);
        AddConstVal("metachop::TUNSIGNED", 383);
        AddConstVal("metachop::BDECR", 382);
        AddConstVal("metachop::BINCR", 381);
        AddConstVal("metachop::ADDR", 380);
        AddConstVal("metachop::NOT", 379);
        AddConstVal("metachop::LNEG", 378);
        AddConstVal("metachop::POS", 377);
        AddConstVal("metachop::NEG", 376);
        AddConstVal("metachop::PARAM_TYPE", 375);
        AddConstVal("metachop::STRING_LIST", 374);
        AddConstVal("metachop::LABEL", 373);
        AddConstVal("metachop::THROW_ANSI", 372);
        AddConstVal("metachop::ELSE", 371);
        AddConstVal("metachop::DECL_TYPE", 370);
        AddConstVal("metachop::CLASSNAME", 369);
        AddConstVal("metachop::TIDENT", 368);
        AddConstVal("metachop::TSIGNED", 367);
        AddConstVal("metachop::TSHORT", 366);
        AddConstVal("metachop::TCHAR", 365);
        AddConstVal("metachop::TINT", 364);
        AddConstVal("metachop::RSHI", 363);
        AddConstVal("metachop::LSHI", 362);
        AddConstVal("metachop::LT", 361);
        AddConstVal("metachop::GT", 360);
        AddConstVal("metachop::GEQU", 359);
        AddConstVal("metachop::LEQU", 358);
        AddConstVal("metachop::SPACE_ARROW", 357);
        AddConstVal("metachop::TAB_DIRECTIVE", 356);
        AddConstVal("metachop::ENUM_PARAMETERS_UNDER", 355);
        AddConstVal("metachop::ENUM_VERT_VALUE", 354);
        AddConstVal("metachop::PROTECTED_ARRAY_S_TYPEDEF", 353);
        AddConstVal("metachop::PROTECTED_ARRAY_TYPEDEF", 352);
        AddConstVal("metachop::PROTECTED_ARRAY_S", 351);
        AddConstVal("metachop::PROTECTED_ARRAY", 350);
        AddConstVal("metachop::PROTECT_MEMB", 349);
        AddConstVal("metachop::LANGUAGE", 348);
        AddConstVal("metachop::ELIPSIS_EXPRESSION", 347);
        AddConstVal("metachop::EXP", 346);
        AddConstVal("metachop::ADECR", 345);
        AddConstVal("metachop::AINCR", 344);
        AddConstVal("metachop::ARROW", 343);
        AddConstVal("metachop::REF", 342);
        AddConstVal("metachop::VARIADIC_EXPRESSION", 341);
        AddConstVal("metachop::EXP_BRA", 340);
        AddConstVal("metachop::EXP_LIST", 339);
        AddConstVal("metachop::ARROW_MEMB", 338);
        AddConstVal("metachop::DOT_MEMB", 337);
        AddConstVal("metachop::POINETOI", 336);
        AddConstVal("metachop::TIRESUPEETOI", 335);
        AddConstVal("metachop::SUPESUPE", 334);
        AddConstVal("metachop::INFEINFE", 333);
        AddConstVal("metachop::SUPEEGAL", 332);
        AddConstVal("metachop::INFEEGAL", 331);
        AddConstVal("metachop::NONE", 330);
        AddConstVal("metachop::NEW_DECLARATOR", 329);
        AddConstVal("metachop::USING_TYPE", 328);
        AddConstVal("metachop::USING_NAMESPACE", 327);
        AddConstVal("metachop::NAMESPACE_ALIAS", 326);
        AddConstVal("metachop::REM", 325);
        AddConstVal("metachop::DIV", 324);
        AddConstVal("metachop::MUL", 323);
        AddConstVal("metachop::POURC", 322);
        AddConstVal("metachop::MESSAGE_MAP", 321);
        AddConstVal("metachop::MACRO", 320);
        AddConstVal("metachop::TDOUBLE", 319);
        AddConstVal("metachop::TFLOAT", 318);
        AddConstVal("metachop::TLONG", 317);
        AddConstVal("metachop::OR", 316);
        AddConstVal("metachop::VBARVBAR", 315);
        AddConstVal("metachop::AND", 314);
        AddConstVal("metachop::COMPOUND_EXT", 313);
        AddConstVal("metachop::EXTERNAL", 312);
        AddConstVal("metachop::MUTABLE", 311);
        AddConstVal("metachop::TIRESUPE", 310);
        AddConstVal("metachop::CAPTURE_ALL", 309);
        AddConstVal("metachop::LAMBDA", 308);
        AddConstVal("metachop::INLINE_NAMESPACE", 307);
        AddConstVal("metachop::INITIALIZER", 306);
        AddConstVal("metachop::LOR", 305);
        AddConstVal("metachop::VBAR", 304);
        AddConstVal("metachop::GENERIC_DEFAULT", 303);
        AddConstVal("metachop::GENERIC_ENTRY", 302);
        AddConstVal("metachop::GENERIC", 301);
        AddConstVal("metachop::DELETE_FUNCTION", 300);
        AddConstVal("metachop::FUNC", 299);
        AddConstVal("metachop::ALL_OF", 298);
        AddConstVal("metachop::EXTENSION", 297);
        AddConstVal("metachop::__EXTENSION__", 296);
        AddConstVal("metachop::STAT_VOID", 295);
        AddConstVal("metachop::TYPEDEF", 294);
        AddConstVal("metachop::TEMPLATE_DECL", 293);
        AddConstVal("metachop::SUPE", 292);
        AddConstVal("metachop::CLASS_PARAM", 291);
        AddConstVal("metachop::TEMPLATE", 290);
        AddConstVal("metachop::EXP_SEQ", 289);
        AddConstVal("metachop::LXOR", 288);
        AddConstVal("metachop::CHAP", 287);
        AddConstVal("metachop::EXCEPTION_LIST", 286);
        AddConstVal("metachop::EXCEPTION_ANSI", 285);
        AddConstVal("metachop::EXCEPTION", 284);
        AddConstVal("metachop::NEQU", 283);
        AddConstVal("metachop::EQU", 282);
        AddConstVal("metachop::EXCLEGAL", 281);
        AddConstVal("metachop::EGALEGAL", 280);
        AddConstVal("metachop::ENUM_CLASS", 279);
        AddConstVal("metachop::PRAGMA", 278);
        AddConstVal("metachop::PARAMETERS", 277);
        AddConstVal("metachop::FUNC_HEADER", 276);
        AddConstVal("metachop::INDENT_FUNCTION_TYPE", 275);
        AddConstVal("metachop::COMMENT_PLUS", 274);
        AddConstVal("metachop::COMMENT_END", 273);
        AddConstVal("metachop::COMMENT_MIDDLE", 272);
        AddConstVal("metachop::COMMENT_START", 271);
        AddConstVal("metachop::MARGIN_VALUE", 270);
        AddConstVal("metachop::BRACE_ALIGN_VALUE", 269);
        AddConstVal("metachop::DECL_ALIGN", 268);
        AddConstVal("metachop::ASSIGN_ALIGN", 267);
        AddConstVal("metachop::SINGLE_SWITCH_INDENT_VALUE", 266);
        AddConstVal("metachop::SIMPLIFY_VALUE", 265);
        AddConstVal("metachop::SIMPLIFY", 264);
        AddConstVal("metachop::MODE_VALUE", 263);
        AddConstVal("metachop::TAB_VALUE", 262);
        AddConstVal("metachop::CONFIG", 261);
        AddConstVal("metachop::NOT_MANAGED", 260);
        AddConstVal("metachop::NO_PRETTY", 259);
        AddConstVal("metachop::ALINE", 258);
        AddConstVal("metachop::ERROR", 257);
        AddConstVal("metachop::UNDEF", 256);
        AddConstVal("metachop::TYP_AFF_BRA", 255);
        AddConstVal("metachop::TYP_AFF_CALL", 254);
        AddConstVal("metachop::MEMBER_DECLARATOR", 253);
        AddConstVal("metachop::TYP_ARRAY", 252);
        AddConstVal("metachop::FOR_DECLARATION", 251);
        AddConstVal("metachop::DECLARATION", 250);
        AddConstVal("metachop::CTOR_INITIALIZER", 249);
        AddConstVal("metachop::BRACE_MARKER", 248);
        AddConstVal("metachop::CTOR_INIT", 247);
        AddConstVal("metachop::LONGLONG", 246);
        AddConstVal("metachop::IUNLONGLONG", 245);
        AddConstVal("metachop::IUNLONG", 244);
        AddConstVal("metachop::IUN", 243);
        AddConstVal("metachop::ILONGLONG", 242);
        AddConstVal("metachop::ILONG", 241);
        AddConstVal("metachop::RANGE_MODIFIER", 240);
        AddConstVal("metachop::COND_AFF", 239);
        AddConstVal("metachop::INTE", 238);
        AddConstVal("metachop::COMPOUND", 237);
        AddConstVal("metachop::CLASS_DECL", 236);
        AddConstVal("metachop::AFER", 235);
        AddConstVal("metachop::CATCH_ANSI", 234);
        AddConstVal("metachop::EXCEPT_ANSI_ALL", 233);
        AddConstVal("metachop::CAST", 232);
        AddConstVal("metachop::TYP_BIT", 231);
        AddConstVal("metachop::PROTECT", 230);
        AddConstVal("metachop::BASE_LIST", 229);
        AddConstVal("metachop::ATTRIBUTE_CALL", 228);
        AddConstVal("metachop::XOR_AFF", 227);
        AddConstVal("metachop::OR_AFF", 226);
        AddConstVal("metachop::AND_AFF", 225);
        AddConstVal("metachop::RSH_AFF", 224);
        AddConstVal("metachop::LSH_AFF", 223);
        AddConstVal("metachop::MIN_AFF", 222);
        AddConstVal("metachop::PLU_AFF", 221);
        AddConstVal("metachop::REM_AFF", 220);
        AddConstVal("metachop::DIV_AFF", 219);
        AddConstVal("metachop::MUL_AFF", 218);
        AddConstVal("metachop::AFF", 217);
        AddConstVal("metachop::ASM_CALL", 216);
        AddConstVal("metachop::EXP_ARRAY", 215);
        AddConstVal("metachop::VAR_LIST", 214);
        AddConstVal("metachop::TYP_LIST", 213);
        AddConstVal("metachop::TYP_AFF", 212);
        AddConstVal("metachop::ABST_DECLARATOR", 211);
        AddConstVal("metachop::DECLARATOR", 210);
        AddConstVal("metachop::LAND", 209);
        AddConstVal("metachop::INIT_NEW", 208);
        AddConstVal("metachop::VIRG", 207);
        AddConstVal("metachop::QUALIFIED", 206);
        AddConstVal("metachop::MINUS", 205);
        AddConstVal("metachop::TYP", 204);
        AddConstVal("metachop::PFER", 203);
        AddConstVal("metachop::DESTRUCT", 202);
        AddConstVal("metachop::TYP_REF", 201);
        AddConstVal("metachop::TYP_VARIADIC", 200);
        AddConstVal("metachop::TYP_MOV", 199);
        AddConstVal("metachop::TYP_ADDR", 198);
        AddConstVal("metachop::INFE", 197);
        AddConstVal("metachop::_TYPEDEF_PROTECTEDARRAY_S", 196);
        AddConstVal("metachop::_TYPEDEF_PROTECTEDARRAY", 195);
        AddConstVal("metachop::_PROTECTEDPOINTER_S", 194);
        AddConstVal("metachop::_PROTECTEDPOINTER", 193);
        AddConstVal("metachop::_PROTECTEDARRAY_S", 192);
        AddConstVal("metachop::_PROTECTEDARRAY", 191);
        AddConstVal("metachop::USING", 190);
        AddConstVal("metachop::NAMESPACE", 189);
        AddConstVal("metachop::CATCH", 188);
        AddConstVal("metachop::DPOI", 187);
        AddConstVal("metachop::PUBLIC", 186);
        AddConstVal("metachop::PROTECTED", 185);
        AddConstVal("metachop::PRIVATE", 184);
        AddConstVal("metachop::CHAPEGAL", 183);
        AddConstVal("metachop::VBAREGAL", 182);
        AddConstVal("metachop::ETCOEGAL", 181);
        AddConstVal("metachop::SUPESUPEEGAL", 180);
        AddConstVal("metachop::INFEINFEEGAL", 179);
        AddConstVal("metachop::TIREEGAL", 178);
        AddConstVal("metachop::PLUSEGAL", 177);
        AddConstVal("metachop::POURCEGAL", 176);
        AddConstVal("metachop::ETOIEGAL", 175);
        AddConstVal("metachop::EGAL", 174);
        AddConstVal("metachop::ASM", 173);
        AddConstVal("metachop::CFER", 172);
        AddConstVal("metachop::COUV", 171);
        AddConstVal("metachop::_GENERIC", 170);
        AddConstVal("metachop::VA_ARG", 169);
        AddConstVal("metachop::DELETE", 168);
        AddConstVal("metachop::NEW", 167);
        AddConstVal("metachop::SIZEOF", 166);
        AddConstVal("metachop::TIRETIRE", 165);
        AddConstVal("metachop::PLUSPLUS", 164);
        AddConstVal("metachop::EXCL", 163);
        AddConstVal("metachop::PLUS", 162);
        AddConstVal("metachop::TIRE", 161);
        AddConstVal("metachop::DEFAULT", 160);
        AddConstVal("metachop::CASE", 159);
        AddConstVal("metachop::TRY", 158);
        AddConstVal("metachop::THROW", 157);
        AddConstVal("metachop::FORALLSONS", 156);
        AddConstVal("metachop::WHILE", 155);
        AddConstVal("metachop::SWITCH", 154);
        AddConstVal("metachop::RETURN", 153);
        AddConstVal("metachop::PVIR", 152);
        AddConstVal("metachop::IF", 151);
        AddConstVal("metachop::FOR", 150);
        AddConstVal("metachop::AOUV", 149);
        AddConstVal("metachop::DO", 148);
        AddConstVal("metachop::CONTINUE", 147);
        AddConstVal("metachop::BREAK", 146);
        AddConstVal("metachop::OPERATOR", 145);
        AddConstVal("metachop::TILD", 144);
        AddConstVal("metachop::ETCO", 143);
        AddConstVal("metachop::POINPOINPOIN", 142);
        AddConstVal("metachop::ETCOETCO", 141);
        AddConstVal("metachop::ETOI", 140);
        AddConstVal("metachop::POUV", 139);
        AddConstVal("metachop::UNSIGNED", 138);
        AddConstVal("metachop::SIGNED", 137);
        AddConstVal("metachop::SHORT", 136);
        AddConstVal("metachop::LONG", 135);
        AddConstVal("metachop::CHAR", 134);
        AddConstVal("metachop::INT", 133);
        AddConstVal("metachop::DPOIDPOI", 132);
        AddConstVal("metachop::VOID", 131);
        AddConstVal("metachop::FLOAT", 130);
        AddConstVal("metachop::DOUBLE", 129);
        AddConstVal("metachop::DECLTYPE", 128);
        AddConstVal("metachop::TYPENAME", 127);
        AddConstVal("metachop::CLASS", 126);
        AddConstVal("metachop::UNION", 125);
        AddConstVal("metachop::STRUCT", 124);
        AddConstVal("metachop::ENUM", 123);
        AddConstVal("metachop::NOEXCEPT", 122);
        AddConstVal("metachop::CONSTEVAL", 121);
        AddConstVal("metachop::CONSTEXPR", 120);
        AddConstVal("metachop::CONST", 119);
        AddConstVal("metachop::FRIEND", 118);
        AddConstVal("metachop::VIRTUAL", 117);
        AddConstVal("metachop::INLINE", 116);
        AddConstVal("metachop::__ASM__", 115);
        AddConstVal("metachop::__ATTRIBUTE__", 114);
        AddConstVal("metachop::VOLATILE", 113);
        AddConstVal("metachop::REGISTER", 112);
        AddConstVal("metachop::EXTERN", 111);
        AddConstVal("metachop::STATIC", 110);
        AddConstVal("metachop::AUTO", 109);
        AddConstVal("metachop::FUNC_SPEC", 108);
        AddConstVal("metachop::TRY_UPPER", 107);
        AddConstVal("metachop::END_CATCH", 106);
        AddConstVal("metachop::END_CATCH_ALL", 105);
        AddConstVal("metachop::AND_CATCH", 104);
        AddConstVal("metachop::CATCH_UPPER", 103);
        AddConstVal("metachop::CATCH_ALL", 102);
        AddConstVal("metachop::END_MESSAGE_MAP", 101);
        AddConstVal("metachop::BEGIN_MESSAGE_MAP", 100);
        AddConstVal("metachop::DECLARE_MESSAGE_MAP", 99);
        AddConstVal("metachop::IMPLEMENT_SERIAL", 98);
        AddConstVal("metachop::IMPLEMENT_DYNCREATE", 97);
        AddConstVal("metachop::IMPLEMENT_DYNAMIC", 96);
        AddConstVal("metachop::DECLARE_SERIAL", 95);
        AddConstVal("metachop::DECLARE_DYNAMIC", 94);
        AddConstVal("metachop::PUSH_FUNCTION", 93);
        AddConstVal("metachop::PUSH_ARGUMENT", 92);
        AddConstVal("metachop::UNDEF_CONTENT", 91);
        AddConstVal("metachop::SMALL_PRAGMA_CONTENT", 90);
        AddConstVal("metachop::PRAGMA_CONTENT", 89);
        AddConstVal("metachop::PRAGMA_ENUM_VERT", 88);
        AddConstVal("metachop::PRAGMA_SPACE_ARROW", 87);
        AddConstVal("metachop::PRAGMA_PARAMETERS", 86);
        AddConstVal("metachop::PRAGMA_PARAMETERS_UNDER", 85);
        AddConstVal("metachop::PRAGMA_FUNC_HEADER", 84);
        AddConstVal("metachop::PRAGMA_INDENT_FUNCTION_TYPE", 83);
        AddConstVal("metachop::PRAGMA_COMMENT_PLUS", 82);
        AddConstVal("metachop::PRAGMA_COMMENT_END", 81);
        AddConstVal("metachop::PRAGMA_COMMENT_MIDDLE", 80);
        AddConstVal("metachop::PRAGMA_COMMENT_START", 79);
        AddConstVal("metachop::PRAGMA_MARGIN", 78);
        AddConstVal("metachop::PRAGMA_DECL_ALIGN", 77);
        AddConstVal("metachop::PRAGMA_ASSIGN_ALIGN", 76);
        AddConstVal("metachop::PRAGMA_SINGLE_SWITCH_INDENT", 75);
        AddConstVal("metachop::PRAGMA_SIMPLIFY", 74);
        AddConstVal("metachop::PRAGMA_BRACE_ALIGN", 73);
        AddConstVal("metachop::PRAGMA_MODE", 72);
        AddConstVal("metachop::PRAGMA_RANGE", 71);
        AddConstVal("metachop::PRAGMA_TAB", 70);
        AddConstVal("metachop::PRAGMA_TAB_DIRECTIVE", 69);
        AddConstVal("metachop::PRAGMA_CONFIG", 68);
        AddConstVal("metachop::PRAGMA_NOT_MANAGED", 67);
        AddConstVal("metachop::PRAGMA_MANAGED", 66);
        AddConstVal("metachop::PRAGMA_NOPRETTY", 65);
        AddConstVal("metachop::PRAGMA_PRETTY", 64);
        AddConstVal("metachop::INCLUDE_LOCAL", 63);
        AddConstVal("metachop::INCLUDE_SYS", 62);
        AddConstVal("metachop::END_LINE", 61);
        AddConstVal("metachop::DEFINE_NAME", 60);
        AddConstVal("metachop::DEFINED_NOT_CONTINUED", 59);
        AddConstVal("metachop::DEFINED_CONTINUED", 58);
        AddConstVal("metachop::POINT", 57);
        AddConstVal("metachop::SLAS", 56);
        AddConstVal("metachop::SLASEGAL", 55);
        AddConstVal("metachop::CARRIAGE_RETURN", 54);
        AddConstVal("metachop::SHARP_VAL", 53);
        AddConstVal("metachop::LINE_REFERENCE_DIR", 52);
        AddConstVal("metachop::UNDEF_DIR", 51);
        AddConstVal("metachop::DEFINE_DIR", 50);
        AddConstVal("metachop::ERROR_DIR", 49);
        AddConstVal("metachop::PRAGMA_DIR", 48);
        AddConstVal("metachop::LINE_DIR", 47);
        AddConstVal("metachop::ENDIF_DIR", 46);
        AddConstVal("metachop::ELIF_DIR", 45);
        AddConstVal("metachop::ELSE_DIR", 44);
        AddConstVal("metachop::IF_DIR", 43);
        AddConstVal("metachop::IFNDEF_DIR", 42);
        AddConstVal("metachop::IFDEF_DIR", 41);
        AddConstVal("metachop::INCLUDE_DIR", 40);
        AddConstVal("metachop::OCTAL", 39);
        AddConstVal("metachop::UOCTAL", 38);
        AddConstVal("metachop::LOCTAL", 37);
        AddConstVal("metachop::ULOCTAL", 36);
        AddConstVal("metachop::LLOCTAL", 35);
        AddConstVal("metachop::ULLOCTAL", 34);
        AddConstVal("metachop::BINARY", 33);
        AddConstVal("metachop::HEXA", 32);
        AddConstVal("metachop::UHEXA", 31);
        AddConstVal("metachop::LHEXA", 30);
        AddConstVal("metachop::LLHEXA", 29);
        AddConstVal("metachop::ULLHEXA", 28);
        AddConstVal("metachop::ULHEXA", 27);
        AddConstVal("metachop::FLOATVAL", 26);
        AddConstVal("metachop::UINTEGER", 25);
        AddConstVal("metachop::LINTEGER", 24);
        AddConstVal("metachop::LLINTEGER", 23);
        AddConstVal("metachop::ULLINTEGER", 22);
        AddConstVal("metachop::ULINTEGER", 21);
        AddConstVal("metachop::INTEGER", 20);
        AddConstVal("metachop::CHARACT", 19);
        AddConstVal("metachop::STRING", 18);
        AddConstVal("metachop::DQUOTE", 17);
        AddConstVal("metachop::IDENT", 16);
        AddConstVal("metachop::GOTO_REL", 15);
        AddConstVal("metachop::GOTO", 14);
        AddConstVal("metachop::STR", 13);
        AddConstVal("metachop::UNMARK", 12);
        AddConstVal("metachop::MARK", 11);
        AddConstVal("metachop::TAB_VIRT", 10);
        AddConstVal("metachop::TAB", 9);
        AddConstVal("metachop::NEWLINE", 8);
        AddConstVal("metachop::ATTRIBUTS", 7);
        AddConstVal("metachop::PLUS____TIRETIRETIRETIRETIRETIRE____", 6);
        AddConstVal("IN_LANGUAGE", 5);
        AddConstVal("META", 4);
        AddConstVal("PREPOST", 3);
        AddConstVal("POST", 2);
        AddConstVal("PRE", 1);
        AddConstVal("LIST",0);
        listConst_metachop = listConst;
        listConst = inter;
        AddLang("metachop",_arityNode_metachop,listConst_metachop,bri_parse_entry_metachop,419,(OVER_LANG *) 0);
        }
}

/*Well done my boy */ 
