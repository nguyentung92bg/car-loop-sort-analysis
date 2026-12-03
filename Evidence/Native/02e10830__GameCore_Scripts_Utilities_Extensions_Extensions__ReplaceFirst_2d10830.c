/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ReplaceFirst
System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__ReplaceFirst (System_String_o* text, System_String_o* oldValue, System_String_o* newValue, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ReplaceFirst
   System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__ReplaceFirst
   (System_String_o* text, System_String_o* oldValue, System_String_o* newValue, const MethodInfo*
   method); */

long _GameCore_Scripts_Utilities_Extensions_Extensions__ReplaceFirst_2d10830
               (long param_1,long param_2,long param_3)

{
  undefined *puVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  
  if ((bRam000000000646fb49 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606da70);
    bRam000000000646fb49 = 1;
  }
  if (param_1 != 0) {
    iVar2 = System_String__IndexOf_4d3c368(param_1,param_2,4,0);
    if (iVar2 < 0) {
      return param_1;
    }
    plVar4 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,3);
    lVar5 = System_String__Substring_4d397d0(param_1,0,iVar2,0);
    if (plVar4 != (long *)0x0) {
      if ((lVar5 != 0) &&
         (lVar6 = thunk_FUN_0287a254(lVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar6 == 0)) {
LAB_02e109d0:
        uVar7 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar7,0);
      }
      if ((int)plVar4[3] != 0) {
        plVar4[4] = lVar5;
        thunk_FUN_028d9024(plVar4 + 4,lVar5);
        if ((param_3 != 0) &&
           (lVar5 = thunk_FUN_0287a254(param_3,*(undefined8 *)(*plVar4 + 0x40)), lVar5 == 0))
        goto LAB_02e109d0;
        if (1 < *(uint *)(plVar4 + 3)) {
          plVar4[5] = param_3;
          thunk_FUN_028d9024(plVar4 + 5,param_3);
          if (param_2 == 0) goto LAB_02e109c8;
          lVar5 = System_String__Substring_4d3baac(param_1,*(int *)(param_2 + 0x10) + iVar2,0);
          if ((lVar5 != 0) &&
             (lVar6 = thunk_FUN_0287a254(lVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar6 == 0))
          goto LAB_02e109d0;
          puVar1 = PTR_DAT_060711c8;
          if (2 < *(uint *)(plVar4 + 3)) {
            plVar4[6] = lVar5;
            thunk_FUN_028d9024(plVar4 + 6,lVar5);
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            puVar1 = PTR_DAT_060711c8;
            if ((bRam000000000646fb40 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_060711c8);
              bRam000000000646fb40 = 1;
            }
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            lVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__get_StringBuilder_2d0fc9c();
            if ((lVar5 != 0) &&
               (System_Text_StringBuilder__Clear_4d43fec(lVar5,0), plVar4 != (long *)0x0)) {
              uVar8 = 0;
              while( true ) {
                lVar5 = plVar4[3];
                if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                plVar3 = (long *)_GameCore_Scripts_Utilities_Extensions_Extensions__get_StringBuilder_2d0fc9c
                                           ();
                if ((long)(int)lVar5 <= (long)uVar8) break;
                if (*(uint *)(plVar4 + 3) <= uVar8) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c2854();
                }
                if (plVar3 == (long *)0x0) goto LAB_02e0e880;
                System_Text_StringBuilder__Append_4d4541c(plVar3,plVar4[uVar8 + 4],0);
                uVar8 = uVar8 + 1;
              }
              if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02e0e878. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                lVar5 = (**(code **)(*plVar3 + 0x168))(plVar3,*(undefined8 *)(*plVar3 + 0x170));
                return lVar5;
              }
            }
LAB_02e0e880:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
  }
LAB_02e109c8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

