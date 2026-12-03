/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$GetNextEmptyCell
_Project_Scripts_Gameplay_Items_Holder_Cell_o* _Project_Scripts_Gameplay_Items_Holder_Holder__GetNextEmptyCell (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$GetNextEmptyCell
   _Project_Scripts_Gameplay_Items_Holder_Cell_o*
   _Project_Scripts_Gameplay_Items_Holder_Holder__GetNextEmptyCell
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method); */

undefined8 _Project_Scripts_Gameplay_Items_Holder_Holder__GetNextEmptyCell_2b6a298(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  
  puVar1 = PTR_DAT_0607fe18;
  if ((bRam000000000646ece6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fe20);
    FUN_028c25b8(PTR_DAT_0607fe28);
    FUN_028c25b8(PTR_DAT_0607fe30);
    FUN_028c25b8(PTR_DAT_0607fe18);
    bRam000000000646ece6 = 1;
  }
  lVar2 = *(long *)puVar1;
  lVar5 = *(long *)(param_1 + 0x30);
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar6 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x10);
  if (lVar6 == 0) {
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
    uVar7 = **(undefined8 **)(lVar2 + 0xb8);
    lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607fe28);
    System_Predicate_object____ctor_3873ed0(lVar6,uVar7,*(undefined8 *)PTR_DAT_0607fe30,0);
    plVar3 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
    *plVar3 = lVar6;
    thunk_FUN_028d9024(plVar3,lVar6);
  }
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentNullException_4ec48fc(8,0,*(undefined8 *)PTR_DAT_0607fe20);
  }
  if (0 < *(int *)(lVar5 + 0x18)) {
    uVar8 = 0;
    do {
      lVar2 = *(long *)(lVar5 + 0x10);
      if (lVar2 == 0) goto LAB_036b3ef8;
      if (*(uint *)(lVar2 + 0x18) <= uVar8) {
LAB_036b3efc:
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      if (lVar6 == 0) {
LAB_036b3ef8:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar4 = (**(code **)(lVar6 + 0x18))
                        (*(undefined8 *)(lVar6 + 0x40),*(undefined8 *)(lVar2 + uVar8 * 8 + 0x20),
                         *(undefined8 *)(lVar6 + 0x28));
      if ((uVar4 & 1) != 0) {
        lVar2 = *(long *)(lVar5 + 0x10);
        if (lVar2 != 0) {
          if ((uint)uVar8 < *(uint *)(lVar2 + 0x18)) {
            return *(undefined8 *)(lVar2 + uVar8 * 8 + 0x20);
          }
          goto LAB_036b3efc;
        }
        goto LAB_036b3ef8;
      }
      uVar8 = uVar8 + 1;
    } while ((long)uVar8 < (long)*(int *)(lVar5 + 0x18));
  }
  return 0;
}

