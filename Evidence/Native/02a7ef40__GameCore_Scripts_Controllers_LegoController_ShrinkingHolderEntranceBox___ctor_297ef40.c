/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolderEntranceBox$$.ctor
void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox___ctor (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolderEntranceBox$$.ctor
   void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox___ctor
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox_o* __this, const
   MethodInfo* method); */

long _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox___ctor_297ef40
               (long param_1)

{
  undefined8 uVar1;
  undefined *puVar2;
  
  uVar1 = _UNK_0127e3d0;
  *(undefined4 *)(param_1 + 0x58) = 0x3df5c28f;
  *(undefined4 *)(param_1 + 100) = 0x3fc00000;
  *(undefined8 *)(param_1 + 0x5c) = uVar1;
  *(undefined4 *)(param_1 + 0x74) = 0xbf800000;
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  return param_1;
}

