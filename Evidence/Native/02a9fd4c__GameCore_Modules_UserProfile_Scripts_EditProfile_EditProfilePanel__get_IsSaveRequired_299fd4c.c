/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.EditProfilePanel$$get_IsSaveRequired
bool _GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel__get_IsSaveRequired (_GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.EditProfilePanel$$get_IsSaveRequired
   bool _GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel__get_IsSaveRequired
   (_GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel__get_IsSaveRequired_299fd4c
          (long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  int *piVar7;
  undefined8 uVar8;
  
  if (*(long *)(param_1 + 0x78) != 0) {
    uVar8 = *(undefined8 *)(*(long *)(param_1 + 0x78) + 0x50);
    uVar2 = _Project_Scripts_Data_LocalData__get_Nickname_2c9e4e4(0);
    uVar3 = System_String__op_Inequality_4d37bc4(uVar8,uVar2,0);
    puVar1 = PTR_DAT_06072518;
    if ((uVar3 & 1) == 0) {
      plVar4 = *(long **)(param_1 + 0x60);
      if (plVar4 != (long *)0x0) {
        uVar3 = (**(code **)(*plVar4 + 0x188))(plVar4,*(undefined8 *)(*plVar4 + 400));
        if ((uVar3 & 1) != 0) {
          return 1;
        }
        plVar4 = *(long **)(param_1 + 0x70);
        if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a9fdd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar2 = (**(code **)(*plVar4 + 0x188))(plVar4,*(undefined8 *)(*plVar4 + 400));
          return uVar2;
        }
      }
    }
    else {
      plVar4 = *(long **)(param_1 + 0x78);
      if (plVar4 != (long *)0x0) {
        if ((bRam000000000646dda9 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06072518);
          bRam000000000646dda9 = 1;
        }
        lVar6 = *plVar4;
        uVar3 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar3 != 0) {
          piVar7 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
              puVar5 = (undefined8 *)(lVar6 + (long)(*piVar7 + 0xc) * 0x10 + 0x138);
              goto LAB_02a9fe84;
            }
            uVar3 = uVar3 - 1;
            piVar7 = piVar7 + 4;
          } while (uVar3 != 0);
        }
        puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)puVar1,0xc);
LAB_02a9fe84:
                    /* WARNING: Could not recover jumptable at 0x02a9fe94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar2 = (*(code *)*puVar5)(plVar4,puVar5[1]);
        return uVar2;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

