/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.ScrollRect.Container.GrandLeagueContainer$$Initialize<__Il2CppFullySharedGenericType>
void _GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_Container_GrandLeagueContainer__Initialize___Il2CppFullySharedGenericType_ (_GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_Container_GrandLeagueContainer_o* __this, int32_t index, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o racer, const MethodInfo_3157E30* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.GrandMode.Scripts.UI.Panels.ScrollRect.Container.GrandLeagueContainer$$Initialize<__Il2CppFullySharedGenericType>
   void 
   _GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_Container_GrandLeagueContainer__Initialize___Il2CppFullySharedGenericType_
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_Container_GrandLeagueContainer_o*
   __this, int32_t index, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o racer, const
   MethodInfo_3157E30* method); */

void _GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_Container_GrandLeagueContainer__Initialize___Il2CppFullySharedGenericType__3157e30
               (long *param_1,undefined4 param_2,undefined8 ****param_3,long param_4)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long lStack_70;
  undefined8 ***pppuStack_68;
  undefined4 *puStack_60;
  long lStack_58;
  undefined4 uStack_4c;
  long lStack_48;
  
  lVar2 = tpidr_el0;
  lStack_48 = *(long *)(lVar2 + 0x28);
  plVar6 = *(long **)(param_4 + 0x38);
  pppuStack_68 = param_3;
  if (plVar6 == (long *)0x0) {
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_06095e58);
    FUN_028c25b8(PTR_DAT_060724a0);
    plVar6 = *(long **)(param_4 + 0x38);
    if (plVar6 == (long *)0x0) {
      FUN_028afdac(param_4);
      plVar6 = *(long **)(param_4 + 0x38);
    }
  }
  plVar5 = (long *)((long)&lStack_70 - ((ulong)*(uint *)(*plVar6 + 0xfc) + 0xf & 0x1fffffff0));
  if (-1 < *(int *)(*plVar6 + 0x28)) {
    param_3 = &pppuStack_68;
  }
  func_0x05c86c40(plVar5,param_3);
  if (param_1 != (long *)0x0) {
    puVar1 = (undefined8 *)plVar6[1];
    if (-1 < *(int *)(*plVar6 + 0x28)) {
      plVar5 = (long *)*plVar5;
    }
    puStack_60 = &uStack_4c;
    lStack_58 = (long)plVar5;
    uStack_4c = param_2;
    (*(code *)puVar1[2])(*puVar1,puVar1,param_1,&puStack_60,plVar5);
    (**(code **)(*param_1 + 0x2b8))(param_1,1,*(undefined8 *)(*param_1 + 0x2c0));
    (**(code **)(*param_1 + 0x2a8))(param_1,*(undefined8 *)(*param_1 + 0x2b0));
    lVar4 = **(long **)(*(long *)PTR_DAT_060724a0 + 0xb8);
    puStack_60 = (undefined4 *)0x0;
    System_Nullable_int____ctor_37d569c(&puStack_60,param_2,*(undefined8 *)PTR_DAT_0606d978);
    if (lVar4 != 0) {
      uVar3 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetReward_2b7dbe8
                        (lVar4,puStack_60,0);
      _GameCore_Modules_Race_Scripts_ScrollRect_Container_RaceContainer_object___SetReward_38c1e5c
                (param_1,uVar3,*(undefined8 *)PTR_DAT_06095e58);
      if (*(long *)(lVar2 + 0x28) == lStack_48) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

