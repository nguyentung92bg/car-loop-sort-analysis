/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$Shorten
System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__Shorten (System_String_o* text, int32_t maxCharacter, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$Shorten
   System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__Shorten (System_String_o*
   text, int32_t maxCharacter, const MethodInfo* method); */

long _GameCore_Scripts_Utilities_Extensions_Extensions__Shorten_2d10000(long param_1,int param_2)

{
  undefined *puVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  
  if ((bRam000000000646fb43 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060709b8);
    bRam000000000646fb43 = 1;
  }
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x10) <= param_2) {
      return param_1;
    }
    plVar3 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
    lVar4 = System_String__Substring_4d397d0(param_1,0,param_2 + -1,0);
    if (plVar3 != (long *)0x0) {
      if ((lVar4 != 0) &&
         (lVar5 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0)) {
LAB_02e10140:
        uVar6 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar6,0);
      }
      if ((int)plVar3[3] != 0) {
        plVar3[4] = lVar4;
        thunk_FUN_028d9024(plVar3 + 4,lVar4);
        puVar1 = PTR_DAT_060709b8;
        if (*(long *)PTR_DAT_060709b8 == 0) {
          lVar4 = 0;
        }
        else {
          lVar4 = thunk_FUN_0287a254(*(long *)PTR_DAT_060709b8,*(undefined8 *)(*plVar3 + 0x40));
          if (lVar4 == 0) goto LAB_02e10140;
          lVar4 = *(long *)puVar1;
        }
        if (1 < *(uint *)(plVar3 + 3)) {
          plVar3[5] = lVar4;
          thunk_FUN_028d9024();
          if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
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
          lVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__get_StringBuilder_2d0fc9c();
          if ((lVar4 != 0) &&
             (System_Text_StringBuilder__Clear_4d43fec(lVar4,0), plVar3 != (long *)0x0)) {
            uVar7 = 0;
            while( true ) {
              lVar4 = plVar3[3];
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c();
              }
              plVar2 = (long *)_GameCore_Scripts_Utilities_Extensions_Extensions__get_StringBuilder_2d0fc9c
                                         ();
              if ((long)(int)lVar4 <= (long)uVar7) break;
              if (*(uint *)(plVar3 + 3) <= uVar7) {
                    /* WARNING: Subroutine does not return */
                FUN_028c2854();
              }
              if (plVar2 == (long *)0x0) goto LAB_02e0e880;
              System_Text_StringBuilder__Append_4d4541c(plVar2,plVar3[uVar7 + 4],0);
              uVar7 = uVar7 + 1;
            }
            if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02e0e878. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              lVar4 = (**(code **)(*plVar2 + 0x168))(plVar2,*(undefined8 *)(*plVar2 + 0x170));
              return lVar4;
            }
          }
LAB_02e0e880:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

