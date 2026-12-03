/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.LifeIndicator$$OnInventoryItemTimeChanged
void _GameCore_Modules_Economy_Scripts_Inventory_UI_LifeIndicator__OnInventoryItemTimeChanged (_GameCore_Modules_Economy_Scripts_Inventory_UI_LifeIndicator_o* __this, _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, float timer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.LifeIndicator$$OnInventoryItemTimeChanged
   void _GameCore_Modules_Economy_Scripts_Inventory_UI_LifeIndicator__OnInventoryItemTimeChanged
   (_GameCore_Modules_Economy_Scripts_Inventory_UI_LifeIndicator_o* __this,
   _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, float timer, const MethodInfo*
   method); */

ulong _GameCore_Modules_Economy_Scripts_Inventory_UI_LifeIndicator__OnInventoryItemTimeChanged_2baca38
                (long *param_1,int param_2)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  
  uVar2 = (**(code **)(*param_1 + 0x1e8))(param_1,*(undefined8 *)(*param_1 + 0x1f0));
  if ((int)uVar2 != param_2) {
    return uVar2;
  }
                    /* try { // try from 02caca64 to 02daca6b has its CatchHandler @ 02cad04c */
  uVar3 = _GameCore_Modules_Economy_Scripts_Inventory_UI_LifeIndicator__get_VisibleTime_2bac654
                    (param_1);
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02caca70 to 02daca7b has its CatchHandler @ 02cad048 */
  if ((bRam000000000646ef6f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ef6f = 1;
  }
  lVar6 = param_1[8];
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(lVar6,0);
  if ((uVar2 & 1) == 0) {
    return uVar2;
  }
  plVar5 = (long *)param_1[8];
  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if ((bRam000000000646fb4f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8,uVar3,0,0);
    bRam000000000646fb4f = 1;
  }
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar4 = (**(code **)(*plVar5 + 0x548))(plVar5,*(undefined8 *)(*plVar5 + 0x550));
  uVar2 = System_String__op_Inequality_4d37bc4(uVar4,uVar3,0);
  if ((uVar2 & 1) != 0) {
    uVar2 = (**(code **)(*plVar5 + 0x558))(plVar5,uVar3,*(undefined8 *)(*plVar5 + 0x560));
  }
  return uVar2;
}

