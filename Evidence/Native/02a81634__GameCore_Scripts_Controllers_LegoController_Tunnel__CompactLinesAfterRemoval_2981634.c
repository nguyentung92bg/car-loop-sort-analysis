/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.Tunnel$$CompactLinesAfterRemoval
void _GameCore_Scripts_Controllers_LegoController_Tunnel__CompactLinesAfterRemoval (_GameCore_Scripts_Controllers_LegoController_Tunnel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.Tunnel$$CompactLinesAfterRemoval
   void _GameCore_Scripts_Controllers_LegoController_Tunnel__CompactLinesAfterRemoval
   (_GameCore_Scripts_Controllers_LegoController_Tunnel_o* __this, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Controllers_LegoController_Tunnel__CompactLinesAfterRemoval_2981634
          (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  _Project_Scripts_Gameplay_Items_Holder_Holder__CompactLinesAfterRemoval_2b72b4c(param_1,0);
  puVar1 = PTR_DAT_060761d0;
  if ((bRam000000000646dc67 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060761d0);
    bRam000000000646dc67 = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_50 = param_1;
  thunk_FUN_028d9024(&uStack_50,param_1);
  uStack_48 = CONCAT44(uStack_48._4_4_,0x3f000000);
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_Tunnel__UpdateTunnel_d__20__30e734c
            ((ulong)&uStack_60 | 8,&uStack_60,*(undefined8 *)puVar1);
  return 0;
}

