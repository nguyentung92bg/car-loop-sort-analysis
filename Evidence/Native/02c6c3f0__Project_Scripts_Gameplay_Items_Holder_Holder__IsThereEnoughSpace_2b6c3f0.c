/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$IsThereEnoughSpace
bool _Project_Scripts_Gameplay_Items_Holder_Holder__IsThereEnoughSpace (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t width, int32_t height, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$IsThereEnoughSpace
   bool _Project_Scripts_Gameplay_Items_Holder_Holder__IsThereEnoughSpace
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t width, int32_t height, const
   MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_Items_Holder_Holder__IsThereEnoughSpace_2b6c3f0
          (long param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  
  if ((bRam000000000646ecf8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ecf8 = 1;
  }
  lVar4 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetNextEmptyCell_2b6a298(param_1);
  if (lVar4 != 0) {
    uVar5 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetCellCoordinates_2b6aeb4
                      (param_1,*(undefined4 *)(lVar4 + 0x10));
    puVar3 = PTR_DAT_0606d8f8;
    uVar2 = (int)uVar5 + param_2;
    if ((int)uVar2 <= *(int *)(param_1 + 0x20)) {
      iVar9 = (int)(uVar5 >> 0x20);
      if (iVar9 + param_3 <= *(int *)(param_1 + 0x24)) {
        if ((int)uVar2 <= (int)uVar5) {
          return 1;
        }
        do {
          iVar10 = param_3;
          iVar7 = iVar9;
          if (iVar9 < iVar9 + param_3) {
            do {
              lVar4 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetCell_2b6af20
                                (param_1,uVar5 & 0xffffffff,iVar7);
              if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              uVar8 = *(undefined8 *)(lVar4 + 0x20);
              if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                FUN_028c272c(*(long *)puVar3);
              }
              uVar6 = UnityEngine_Object__op_Inequality_58688bc(uVar8,0,0);
              if ((uVar6 & 1) != 0) {
                return 0;
              }
              iVar10 = iVar10 + -1;
              iVar7 = iVar7 + 1;
            } while (iVar10 != 0);
          }
          uVar1 = (int)uVar5 + 1;
          uVar5 = (ulong)uVar1;
          if (uVar1 == uVar2) {
            return 1;
          }
        } while( true );
      }
    }
  }
  return 0;
}

