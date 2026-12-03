/* IL2CPP: _Project.Scripts.Gameplay.Items.Vehicle$$OnReset
void _Project_Scripts_Gameplay_Items_Vehicle__OnReset (_Project_Scripts_Gameplay_Items_Vehicle_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Vehicle$$OnReset
   void _Project_Scripts_Gameplay_Items_Vehicle__OnReset (_Project_Scripts_Gameplay_Items_Vehicle_o*
   __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Vehicle__OnReset_2b67ffc(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  int *piVar8;
  undefined8 uVar9;
  long *plVar10;
  
  puVar1 = PTR_DAT_060717b8;
  if ((bRam000000000646ecc7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060730e0);
    FUN_028c25b8(PTR_DAT_06079b18);
    FUN_028c25b8(PTR_DAT_06073460);
    FUN_028c25b8(PTR_DAT_06072248);
    FUN_028c25b8(PTR_DAT_060717b8);
    bRam000000000646ecc7 = 1;
  }
  puVar2 = PTR_DAT_060730e0;
  _Project_Scripts_Gameplay_Items_GameUnit__OnReset_2b6551c(param_1);
  (**(code **)(*param_1 + 0x758))(param_1,0,1,*(undefined8 *)(*param_1 + 0x760));
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  uVar9 = *(undefined8 *)(*(long *)(lVar3 + 0xb8) + 0x18);
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Action_Int32Enum____ctor_3688300(uVar4,param_1,*(undefined8 *)(*param_1 + 0x750),0);
  lVar3 = System_Delegate__Remove_4ef969c(uVar9,uVar4,0);
  if (lVar3 == 0) {
    lVar5 = 0;
    plVar10 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
    *plVar10 = 0;
  }
  else {
    uVar4 = *(undefined8 *)puVar2;
    lVar5 = thunk_FUN_0287a254(lVar3,uVar4);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar3,uVar4);
    }
    plVar10 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
    *plVar10 = lVar5;
    uVar4 = *(undefined8 *)puVar2;
    lVar5 = thunk_FUN_0287a254(lVar3,uVar4);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar3,uVar4);
    }
  }
  puVar2 = PTR_DAT_06073460;
  puVar1 = PTR_DAT_06072248;
  thunk_FUN_028d9024(plVar10,lVar5);
  lVar3 = *param_1;
  uVar7 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
        puVar6 = (undefined8 *)(lVar3 + (long)(*piVar8 + 0x18) * 0x10 + 0x138);
        goto LAB_02c68194;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0x18);
LAB_02c68194:
  puVar1 = PTR_DAT_06079b18;
  (*(code *)*puVar6)(param_1,puVar6[1]);
  lVar3 = *param_1;
  uVar7 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == *(long *)puVar2) {
        puVar6 = (undefined8 *)(lVar3 + (long)(*piVar8 + 0x11) * 0x10 + 0x138);
        goto LAB_02c681f8;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0x11);
LAB_02c681f8:
  (*(code *)*puVar6)(param_1,puVar6[1]);
  uVar4 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar4,0,0);
  lVar3 = *param_1;
  uVar7 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
        puVar6 = (undefined8 *)(lVar3 + (long)(*piVar8 + 0xb) * 0x10 + 0x138);
        goto LAB_02c6826c;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0xb);
LAB_02c6826c:
                    /* WARNING: Could not recover jumptable at 0x02c68280. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar6)(param_1,puVar6[1]);
  return;
}

