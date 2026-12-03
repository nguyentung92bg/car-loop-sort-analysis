/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$QueueShrinkingHolder
void _GameCore_Scripts_Controllers_LegoController_HolderSpawner__QueueShrinkingHolder (_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* __this, int32_t rows, int32_t columns, System_Action_ShrinkingHolder__o* onSpawned, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$QueueShrinkingHolder
   void _GameCore_Scripts_Controllers_LegoController_HolderSpawner__QueueShrinkingHolder
   (_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* __this, int32_t rows, int32_t
   columns, System_Action_ShrinkingHolder__o* onSpawned, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_HolderSpawner__QueueShrinkingHolder_29742a0
               (long param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar2 = PTR_DAT_06075f60;
  puVar1 = PTR_DAT_06075f58;
  if ((bRam000000000646dc07 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075f60);
    FUN_028c25b8(PTR_DAT_06075f58);
    bRam000000000646dc07 = 1;
  }
  uStack_50 = 0;
  uStack_48 = 0;
  System_ValueTuple_int__int__object____ctor_3e21460
            (&uStack_50,param_2,param_3,param_4,*(undefined8 *)puVar1);
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  System_Nullable_ValueTuple_int__int__object_____ctor_37d0be4
            (&uStack_68,uStack_50,uStack_48,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x88) = uStack_58;
  *(undefined8 *)(param_1 + 0x80) = uStack_60;
  *(undefined8 *)(param_1 + 0x78) = uStack_68;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x88),0);
  return;
}

