/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyMilestoneContainer$$PlayUnlockAnimation
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__PlayUnlockAnimation (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer_o* __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyMilestoneContainer$$PlayUnlockAnimation
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__PlayUnlockAnimation
   (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer_o* __this,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__PlayUnlockAnimation_2a4db74
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  puVar1 = PTR_DAT_0607acc0;
  if ((bRam000000000646e37b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607acc0);
    bRam000000000646e37b = 1;
  }
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  thunk_FUN_028d9024((ulong)&uStack_90 | 8,0);
  uStack_78 = param_1;
  thunk_FUN_028d9024(&uStack_78,param_1);
  uStack_70 = param_2;
  thunk_FUN_028d9024(&uStack_70,0);
  uStack_90 = CONCAT44(uStack_90._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__PlayUnlockAnimation_d__58__MoveNext_2a4e328
            (&uStack_90);
  FUN_029d9c44((ulong)&uStack_90 | 8,0);
  return;
}

