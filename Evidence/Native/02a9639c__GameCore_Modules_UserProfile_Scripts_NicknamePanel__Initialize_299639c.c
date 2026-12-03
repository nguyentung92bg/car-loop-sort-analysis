/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.NicknamePanel$$Initialize
void _GameCore_Modules_UserProfile_Scripts_NicknamePanel__Initialize (_GameCore_Modules_UserProfile_Scripts_NicknamePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.NicknamePanel$$Initialize
   void _GameCore_Modules_UserProfile_Scripts_NicknamePanel__Initialize
   (_GameCore_Modules_UserProfile_Scripts_NicknamePanel_o* __this, const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_NicknamePanel__Initialize_299639c(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  long lVar9;
  
  if ((bRam000000000646dd4f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_06072518);
    FUN_028c25b8(PTR_DAT_06076a30);
    FUN_028c25b8(PTR_DAT_06076a38);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646dd4f = 1;
  }
  (**(code **)(*param_1 + 0x1d8))(param_1,*(undefined8 *)(*param_1 + 0x1e0));
  puVar2 = PTR_DAT_06076a30;
  puVar1 = PTR_DAT_060713b0;
  if (param_1[7] != 0) {
    lVar9 = *(long *)(param_1[7] + 0x100);
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
    UnityEngine_Events_UnityAction___ctor_587b6fc(uVar4,param_1,*(undefined8 *)puVar2,0);
    if (lVar9 != 0) {
      UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar9,uVar4,0);
      if (param_1[6] != 0) {
        lVar9 = *(long *)(param_1[6] + 0x100);
        uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
        UnityEngine_Events_UnityAction___ctor_587b6fc
                  (uVar4,param_1,*(undefined8 *)(*param_1 + 0x200),0);
        puVar3 = PTR_DAT_06076a38;
        puVar2 = PTR_DAT_06072518;
        puVar1 = PTR_DAT_0606e0d8;
        if (lVar9 != 0) {
          UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar9,uVar4,0);
          lVar6 = *param_1;
          lVar9 = *(long *)puVar2;
          uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
          if (uVar7 != 0) {
            piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
            do {
              if (*(long *)(piVar8 + -2) == lVar9) {
                puVar5 = (undefined8 *)(lVar6 + (long)(*piVar8 + 0x13) * 0x10 + 0x138);
                goto LAB_02a96504;
              }
              uVar7 = uVar7 - 1;
              piVar8 = piVar8 + 4;
            } while (uVar7 != 0);
          }
          puVar5 = (undefined8 *)FUN_028afe54(param_1,lVar9,0x13);
LAB_02a96504:
          (*(code *)*puVar5)(param_1,puVar5[1]);
          uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
          System_Action___ctor_4e298ac(uVar4,param_1,*(undefined8 *)puVar3,0);
          lVar6 = *param_1;
          lVar9 = *(long *)puVar2;
          uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
          if (uVar7 != 0) {
            piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
            do {
              if (*(long *)(piVar8 + -2) == lVar9) {
                puVar5 = (undefined8 *)(lVar6 + (long)(*piVar8 + 0x14) * 0x10 + 0x138);
                goto LAB_02a9657c;
              }
              uVar7 = uVar7 - 1;
              piVar8 = piVar8 + 4;
            } while (uVar7 != 0);
          }
          puVar5 = (undefined8 *)FUN_028afe54(param_1,lVar9,0x14);
LAB_02a9657c:
                    /* WARNING: Could not recover jumptable at 0x02a96598. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)*puVar5)(param_1,uVar4,puVar5[1]);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

