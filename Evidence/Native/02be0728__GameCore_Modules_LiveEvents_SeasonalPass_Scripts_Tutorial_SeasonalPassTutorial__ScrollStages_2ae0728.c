/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Tutorial.SeasonalPassTutorial$$ScrollStages
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial__ScrollStages (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Tutorial.SeasonalPassTutorial$$ScrollStages
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial__ScrollStages
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial__ScrollStages_2ae0728
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  byte bVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_0607d1e8;
  if ((bRam000000000646e842 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d1d8);
    FUN_028c25b8(PTR_DAT_0607d1d0);
    FUN_028c25b8(PTR_DAT_06074720);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_0607d1b8);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0607d1f0);
    FUN_028c25b8(PTR_DAT_0607d1e8);
    bRam000000000646e842 = 1;
  }
  uStack_38 = 0;
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial___c__DisplayClass13_0___ctor_2ae4988
            (lVar6,0);
  puVar4 = PTR_DAT_0607d1f0;
  puVar3 = PTR_DAT_0607d1d8;
  puVar2 = PTR_DAT_0607d1d0;
  puVar1 = PTR_DAT_060713f0;
  if (lVar6 != 0) {
    *(undefined8 *)(lVar6 + 0x18) = param_1;
    thunk_FUN_028d9024((undefined8 *)(lVar6 + 0x18),param_1);
    bVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial__IsDisabled_2ae09e8
                      (param_1,2);
    *(byte *)(lVar6 + 0x10) = ~bVar5 & 1;
    uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Func_UniTask____ctor_4a5557c(uVar7,lVar6,*(undefined8 *)puVar4,0);
    _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
              (&uStack_80,param_1,2,0,uVar7,0,0,*(undefined8 *)puVar2);
    uStack_58 = uStack_78;
    uStack_60 = uStack_80;
    uStack_48 = uStack_68;
    uStack_50 = uStack_70;
    _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
              (param_1,&uStack_60,*(undefined8 *)puVar3);
    if (*(char *)(lVar6 + 0x10) == '\0') {
      lVar6 = _GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorial_object__Int32Enum__object___get_LiveEvent_371a628
                        (param_1,*(undefined8 *)PTR_DAT_0607d1b8);
      if ((lVar6 == 0) || (lVar6 = *(long *)(lVar6 + 0x20), lVar6 == 0)) goto LAB_02be08f8;
      if (*(char *)(lVar6 + 0x34) == '\0') {
        System_Nullable_int____ctor_37d569c(&uStack_38,0,*(undefined8 *)PTR_DAT_0606d978);
        *(undefined8 *)(lVar6 + 0x34) = uStack_38;
      }
    }
    return;
  }
LAB_02be08f8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

