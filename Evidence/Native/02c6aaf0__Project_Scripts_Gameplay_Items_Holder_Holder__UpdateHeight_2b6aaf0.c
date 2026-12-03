/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$UpdateHeight
void _Project_Scripts_Gameplay_Items_Holder_Holder__UpdateHeight (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t newHeight, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$UpdateHeight
   void _Project_Scripts_Gameplay_Items_Holder_Holder__UpdateHeight
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t newHeight, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__UpdateHeight_2b6aaf0(long param_1,int param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  
  if ((bRam000000000646ecdc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079ff8);
    FUN_028c25b8(PTR_DAT_06071838);
    bRam000000000646ecdc = 1;
  }
  lVar7 = *(long *)(param_1 + 0x30);
  *(int *)(param_1 + 0x24) = param_2;
  if (lVar7 != 0) {
    iVar6 = *(int *)(lVar7 + 0x18);
    if (*(int *)(param_1 + 0x20) * param_2 <= iVar6) {
      return;
    }
    uVar3 = _Project_Scripts_Gameplay_Items_Holder_Holder__SpawnCell_2b6aa5c(param_1,iVar6);
    puVar2 = PTR_DAT_06079ff8;
    do {
      iVar6 = iVar6 + 1;
      lVar4 = *(long *)(lVar7 + 0x10);
      lVar5 = *(long *)puVar2;
      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
      if (lVar4 == 0) break;
      uVar1 = *(uint *)(lVar7 + 0x18);
      if (uVar1 < *(uint *)(lVar4 + 0x18)) {
        *(uint *)(lVar7 + 0x18) = uVar1 + 1;
        *(undefined8 *)(lVar4 + (long)(int)uVar1 * 8 + 0x20) = uVar3;
        thunk_FUN_028d9024();
      }
      else {
        System_Collections_Generic_List_object___AddWithResize_35b37f0
                  (lVar7,uVar3,*(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
      }
      if (*(int *)(param_1 + 0x24) * *(int *)(param_1 + 0x20) <= iVar6) {
        return;
      }
      lVar7 = *(long *)(param_1 + 0x30);
      uVar3 = _Project_Scripts_Gameplay_Items_Holder_Holder__SpawnCell_2b6aa5c(param_1,iVar6);
    } while (lVar7 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

