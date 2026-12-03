/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.StylizedAssets.Username.Username$$CheckAndFixStringLength
System_String_o* _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username__CheckAndFixStringLength (_GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username_o* __this, System_String_o* username, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.StylizedAssets.Username.Username$$CheckAndFixStringLength
   System_String_o*
   _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username__CheckAndFixStringLength
   (_GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username_o* __this,
   System_String_o* username, const MethodInfo* method); */

long _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username__CheckAndFixStringLength_299de90
               (long param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  ulong uVar7;
  
  if ((bRam000000000646dd90 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060709b8);
    bRam000000000646dd90 = 1;
  }
  if (*(int *)(param_1 + 0x3c) == -1) {
    return param_2;
  }
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0x10) <= *(int *)(param_1 + 0x3c)) {
      return param_2;
    }
    plVar2 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
    lVar3 = System_String__Substring_4d397d0(param_2,0,*(undefined4 *)(param_1 + 0x3c),0);
    if ((lVar3 != 0) && (lVar3 = System_String__Trim_4d3bf04(lVar3,0), plVar2 != (long *)0x0)) {
      if ((lVar3 != 0) &&
         (lVar4 = thunk_FUN_0287a254(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0)) {
LAB_02a9dfec:
        uVar5 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar5,0);
      }
      if ((int)plVar2[3] != 0) {
        plVar2[4] = lVar3;
        thunk_FUN_028d9024(plVar2 + 4,lVar3);
        puVar1 = PTR_DAT_060709b8;
        if (*(long *)PTR_DAT_060709b8 == 0) {
          lVar3 = 0;
        }
        else {
          lVar3 = thunk_FUN_0287a254(*(long *)PTR_DAT_060709b8,*(undefined8 *)(*plVar2 + 0x40));
          if (lVar3 == 0) goto LAB_02a9dfec;
          lVar3 = *(long *)puVar1;
        }
        if (1 < *(uint *)(plVar2 + 3)) {
          plVar2[5] = lVar3;
          thunk_FUN_028d9024();
          if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          puVar1 = PTR_DAT_060711c8;
          if ((bRam000000000646fb40 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_060711c8,0);
            bRam000000000646fb40 = 1;
          }
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          lVar3 = _GameCore_Scripts_Utilities_Extensions_Extensions__get_StringBuilder_2d0fc9c();
          if ((lVar3 != 0) &&
             (System_Text_StringBuilder__Clear_4d43fec(lVar3,0), plVar2 != (long *)0x0)) {
            uVar7 = 0;
            while( true ) {
              lVar3 = plVar2[3];
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c();
              }
              plVar6 = (long *)_GameCore_Scripts_Utilities_Extensions_Extensions__get_StringBuilder_2d0fc9c
                                         ();
              if ((long)(int)lVar3 <= (long)uVar7) break;
              if (*(uint *)(plVar2 + 3) <= uVar7) {
                    /* WARNING: Subroutine does not return */
                FUN_028c2854();
              }
              if (plVar6 == (long *)0x0) goto LAB_02e0e880;
              System_Text_StringBuilder__Append_4d4541c(plVar6,plVar2[uVar7 + 4],0);
              uVar7 = uVar7 + 1;
            }
            if (plVar6 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02e0e878. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              lVar3 = (**(code **)(*plVar6 + 0x168))(plVar6,*(undefined8 *)(*plVar6 + 0x170));
              return lVar3;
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

