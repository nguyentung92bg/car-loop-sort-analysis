/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.Tunnel$$ScheduleReposition
void _GameCore_Scripts_Controllers_LegoController_Tunnel__ScheduleReposition (_GameCore_Scripts_Controllers_LegoController_Tunnel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.Tunnel$$ScheduleReposition
   void _GameCore_Scripts_Controllers_LegoController_Tunnel__ScheduleReposition
   (_GameCore_Scripts_Controllers_LegoController_Tunnel_o* __this, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Controllers_LegoController_Tunnel__ScheduleReposition_2981260(undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  lVar2 = _GameCore_Scripts_Controllers_LegoController_Tunnel__get_CancellationTokenSource_2980a74()
  ;
  if (lVar2 != 0) {
    uVar3 = System_Threading_CancellationTokenSource__get_Token_4f1935c(lVar2,0);
    puVar1 = PTR_DAT_060761f8;
    if ((bRam000000000646dc6a & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060761f8);
      bRam000000000646dc6a = 1;
    }
    uStack_58 = 0;
    uStack_60 = 0;
    uStack_48 = 0;
    uStack_50 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
    uStack_58 = param_1;
    thunk_FUN_028d9024(&uStack_58,param_1);
    uStack_60 = uVar3;
    thunk_FUN_028d9024(&uStack_60,0);
    uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
    Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_Tunnel__ScheduleRepositionAsync_d__26__30e7314
              ((ulong)&uStack_70 | 8,&uStack_70,*(undefined8 *)puVar1);
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

