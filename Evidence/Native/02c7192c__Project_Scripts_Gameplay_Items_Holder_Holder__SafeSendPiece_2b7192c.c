/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$SafeSendPiece
DG_Tweening_Sequence_o* _Project_Scripts_Gameplay_Items_Holder_Holder__SafeSendPiece (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, _Project_Scripts_Gameplay_Items_Vehicle_o* piece, Dreamteck_Splines_SplineSample_o sample, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$SafeSendPiece
   DG_Tweening_Sequence_o* _Project_Scripts_Gameplay_Items_Holder_Holder__SafeSendPiece
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this,
   _Project_Scripts_Gameplay_Items_Vehicle_o* piece, Dreamteck_Splines_SplineSample_o sample, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__SafeSendPiece_2b7192c
               (undefined8 param_1,long *param_2,undefined8 *param_3)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646ed19 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079b78);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ed19 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Equality_58695f4(param_2,0,0);
  if ((uVar2 & 1) == 0) {
    uVar3 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_SplineComputer_2b6c9b8(0);
    lVar5 = *(long *)puVar1;
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c(lVar5);
    }
    uVar2 = UnityEngine_Object__op_Equality_58695f4(uVar3,0,0);
    if ((uVar2 & 1) == 0) {
      if (param_2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c(0);
      }
      uVar9 = param_3[5];
      uVar8 = param_3[4];
      uVar7 = param_3[7];
      uVar3 = param_3[6];
      uVar13 = param_3[1];
      uVar12 = *param_3;
      uVar11 = param_3[3];
      uVar10 = param_3[2];
      lVar5 = *param_2;
      uVar2 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar2 != 0) {
        piVar6 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_06079b78) {
            puVar4 = (undefined8 *)(lVar5 + (long)(*piVar6 + 6) * 0x10 + 0x138);
            goto LAB_02c71a4c;
          }
          uVar2 = uVar2 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar2 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(param_2,*(long *)PTR_DAT_06079b78,6);
LAB_02c71a4c:
      uStack_70 = uVar12;
      uStack_68 = uVar13;
      uStack_60 = uVar10;
      uStack_58 = uVar11;
      uStack_50 = uVar8;
      uStack_48 = uVar9;
      uStack_40 = uVar3;
      uStack_38 = uVar7;
      (*(code *)*puVar4)(param_2,&uStack_70,param_1,puVar4[1]);
    }
  }
  return;
}

