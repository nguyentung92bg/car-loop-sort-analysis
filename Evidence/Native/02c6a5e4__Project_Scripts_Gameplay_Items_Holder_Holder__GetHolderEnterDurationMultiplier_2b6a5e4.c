/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$GetHolderEnterDurationMultiplier
float _Project_Scripts_Gameplay_Items_Holder_Holder__GetHolderEnterDurationMultiplier (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$GetHolderEnterDurationMultiplier
   float _Project_Scripts_Gameplay_Items_Holder_Holder__GetHolderEnterDurationMultiplier
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this,
   _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method); */

undefined1  [16]
_Project_Scripts_Gameplay_Items_Holder_Holder__GetHolderEnterDurationMultiplier_2b6a5e4
          (long *param_1,long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  int *piVar9;
  int iVar10;
  float fVar11;
  undefined1 auVar12 [16];
  ulong uVar13;
  undefined8 uVar14;
  
  if ((bRam000000000646ecd9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fe38);
    FUN_028c25b8(PTR_DAT_06072260);
    FUN_028c25b8(PTR_DAT_06072268);
    bRam000000000646ecd9 = 1;
  }
  if (param_2 != (long *)0x0) {
    auVar12 = (**(code **)(*param_2 + 0x708))(param_2,*(undefined8 *)(*param_2 + 0x710));
    uVar14 = auVar12._8_8_;
    uVar13 = auVar12._0_8_;
    uVar3 = (**(code **)(*param_1 + 0x308))(param_1,*(undefined8 *)(*param_1 + 0x310));
    if ((uVar3 & 1) == 0) goto LAB_02c6a734;
    lVar4 = _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(param_2);
    puVar2 = PTR_DAT_0607fe38;
    puVar1 = PTR_DAT_06072268;
    if (lVar4 != 0) {
      iVar10 = 0;
      do {
        if (*(int *)(lVar4 + 0x18) <= iVar10) goto LAB_02c6a734;
        lVar4 = _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(param_2);
        if (lVar4 == 0) break;
        uVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar4,iVar10,*(undefined8 *)puVar1);
        plVar6 = (long *)thunk_FUN_0287a254(uVar5,*(undefined8 *)puVar2);
        if (plVar6 != (long *)0x0) {
          lVar8 = *plVar6;
          lVar4 = *(long *)puVar2;
          uVar3 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar3 == 0) goto LAB_02c6a700;
          piVar9 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          goto LAB_02c6a6e8;
        }
        iVar10 = iVar10 + 1;
        lVar4 = _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(param_2);
      } while (lVar4 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
  while( true ) {
    uVar3 = uVar3 - 1;
    piVar9 = piVar9 + 4;
    if (uVar3 == 0) break;
LAB_02c6a6e8:
    if (*(long *)(piVar9 + -2) == lVar4) {
      puVar7 = (undefined8 *)(lVar8 + (long)*piVar9 * 0x10 + 0x138);
      goto LAB_02c6a71c;
    }
  }
LAB_02c6a700:
  puVar7 = (undefined8 *)FUN_028afe54(plVar6,lVar4,0);
LAB_02c6a71c:
  fVar11 = (float)(*(code *)*puVar7)(plVar6,puVar7[1]);
  uVar13 = (ulong)(uint)(fVar11 + _UNK_012b5c34);
  uVar14 = 0;
LAB_02c6a734:
  auVar12._8_8_ = uVar14;
  auVar12._0_8_ = uVar13;
  return auVar12;
}

