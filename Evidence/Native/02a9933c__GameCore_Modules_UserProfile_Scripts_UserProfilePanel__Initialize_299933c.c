/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$Initialize
void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__Initialize (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$Initialize
   void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__Initialize
   (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__Initialize_299933c(long *param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  int *piVar11;
  
  puVar2 = PTR_DAT_06071390;
  if ((bRam000000000646dd6b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071390);
    FUN_028c25b8(PTR_DAT_060713b0);
    FUN_028c25b8(PTR_DAT_06076b68);
    FUN_028c25b8(PTR_DAT_06076b70);
    FUN_028c25b8(PTR_DAT_06076b78);
    bRam000000000646dd6b = 1;
  }
  _GameCore_Scripts_UI_Panel_Panel__Initialize_2d23a9c(param_1,0);
  lVar7 = *param_1;
  uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar9 != 0) {
    piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
        puVar4 = (undefined8 *)(lVar7 + (long)(*piVar11 + 3) * 0x10 + 0x138);
        goto LAB_02a99400;
      }
      uVar9 = uVar9 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar9 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,3);
LAB_02a99400:
  (*(code *)*puVar4)(param_1,puVar4[1]);
  puVar3 = PTR_DAT_06076b70;
  puVar2 = PTR_DAT_060713b0;
  if (param_1[6] != 0) {
    lVar7 = *(long *)(param_1[6] + 0x100);
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
    UnityEngine_Events_UnityAction___ctor_587b6fc(uVar5,param_1,*(undefined8 *)puVar3,0);
    if (lVar7 != 0) {
      UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar7,uVar5,0);
      puVar3 = PTR_DAT_06076b78;
      if (param_1[7] != 0) {
        lVar7 = *(long *)(param_1[7] + 0x100);
        uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
        UnityEngine_Events_UnityAction___ctor_587b6fc(uVar5,param_1,*(undefined8 *)puVar3,0);
        if (lVar7 != 0) {
          UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar7,uVar5,0);
          puVar3 = PTR_DAT_06076b68;
          if (param_1[0x13] != 0) {
            lVar7 = *(long *)(param_1[0x13] + 0x100);
            uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
            UnityEngine_Events_UnityAction___ctor_587b6fc(uVar5,param_1,*(undefined8 *)puVar3,0);
            if (lVar7 != 0) {
              uVar5 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar5,uVar5,0);
              lVar7 = *(long *)(lVar7 + 0x10);
              if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              if ((bRam000000000648113c & 1) == 0) {
                FUN_028c25b8(PTR_DAT_060e05e0,uVar5,0);
                bRam000000000648113c = 1;
              }
              lVar6 = *(long *)(lVar7 + 0x18);
              if (lVar6 != 0) {
                lVar8 = *(long *)(lVar6 + 0x10);
                lVar10 = *(long *)PTR_DAT_060e05e0;
                *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
                if (lVar8 != 0) {
                  uVar1 = *(uint *)(lVar6 + 0x18);
                  if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                    *(uint *)(lVar6 + 0x18) = uVar1 + 1;
                    puVar4 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
                    *puVar4 = uVar5;
                    thunk_FUN_028d9024(puVar4,uVar5);
                  }
                  else {
                    System_Collections_Generic_List_object___AddWithResize_35b37f0
                              (lVar6,uVar5,
                               *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
                  }
                  *(undefined1 *)(lVar7 + 0x28) = 1;
                  return;
                }
              }
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

