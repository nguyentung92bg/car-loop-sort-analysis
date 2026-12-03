/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.BoosterIndicator$$CheckIfLocked
bool _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__CheckIfLocked (_GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.BoosterIndicator$$CheckIfLocked
   bool _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__CheckIfLocked
   (_GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator_o* __this, const MethodInfo*
   method); */

uint _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__CheckIfLocked_2babefc
               (long param_1)

{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646ef5c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ef5c = 1;
  }
  uVar2 = _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__get_IsUnlocked_2baaf04
                    (param_1);
  uVar5 = *(undefined8 *)(param_1 + 0x40);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
  if ((uVar4 & 1) != 0) {
    _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__SetAmountFieldState_2babb5c
              (param_1,uVar2 & 1);
  }
  uVar5 = *(undefined8 *)(param_1 + 0x88);
  uVar2 = uVar2 ^ 1;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02cabf8c to 02dabf9b has its CatchHandler @ 02cabf9c */
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
                    /* catch() { ... } // from try @ 02cabea8 with catch @ 02cabf9c
                       catch() { ... } // from try @ 02cabf8c with catch @ 02cabf9c */
  if ((uVar3 & uVar2 & 1) != 0) {
                    /* try { // try from 02cabfa0 to 02dabfa3 has its CatchHandler @ 02cabfac */
                    /* try { // try from 02cabfa4 to 02dabfaf has its CatchHandler @ 02cab9a4 */
    if (*(long *)(param_1 + 0xa8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* catch() { ... } // from try @ 02cabfa0 with catch @ 02cabfac */
    UnityEngine_UI_Image__set_sprite_5953204
              (*(long *)(param_1 + 0xa8),*(undefined8 *)(param_1 + 0x88),0);
  }
  uVar5 = *(undefined8 *)(param_1 + 0x90);
                    /* try { // try from 02cabfbc to 02dac067 has its CatchHandler @ 02cabfbc
                       catch() { ... } // from try @ 02cabfbc with catch @ 02cabfbc
                       catch() { ... } // from try @ 02cac30c with catch @ 02cabfbc
                       catch() { ... } // from try @ 02cac3fc with catch @ 02cabfbc
                       catch() { ... } // from try @ 02cac464 with catch @ 02cabfbc
                       catch() { ... } // from try @ 02cac548 with catch @ 02cabfbc */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
  if ((uVar4 & 1) != 0) {
    _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__SetLockedLabelFieldState_2bab990
              (param_1,uVar2 & 1);
  }
  return uVar2 & 1;
}

