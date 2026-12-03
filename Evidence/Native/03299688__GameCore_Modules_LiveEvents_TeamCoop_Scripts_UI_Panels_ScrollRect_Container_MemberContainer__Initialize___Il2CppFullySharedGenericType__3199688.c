/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.ScrollRect.Container.MemberContainer$$Initialize<__Il2CppFullySharedGenericType>
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberContainer__Initialize___Il2CppFullySharedGenericType_ (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberContainer_o* __this, int32_t index, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o member, const MethodInfo_3199688* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.ScrollRect.Container.MemberContainer$$Initialize<__Il2CppFullySharedGenericType>
   void 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberContainer__Initialize___Il2CppFullySharedGenericType_
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberContainer_o*
   __this, int32_t index, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o member, const
   MethodInfo_3199688* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberContainer__Initialize___Il2CppFullySharedGenericType__3199688
               (long *param_1,undefined4 param_2,undefined8 ****param_3,long param_4)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long lStack_70;
  undefined8 ***pppuStack_68;
  undefined4 *puStack_60;
  long lStack_58;
  undefined4 uStack_4c;
  long lStack_48;
  
  lVar2 = tpidr_el0;
  lStack_48 = *(long *)(lVar2 + 0x28);
  plVar7 = *(long **)(param_4 + 0x38);
  pppuStack_68 = param_3;
  if (plVar7 == (long *)0x0) {
    FUN_028c25b8(PTR_DAT_06096988);
    FUN_028c25b8(PTR_DAT_0607b550);
    plVar7 = *(long **)(param_4 + 0x38);
    if (plVar7 == (long *)0x0) {
      FUN_028afdac(param_4);
      plVar7 = *(long **)(param_4 + 0x38);
    }
  }
  plVar6 = (long *)((long)&lStack_70 - ((ulong)*(uint *)(*plVar7 + 0xfc) + 0xf & 0x1fffffff0));
  if (-1 < *(int *)(*plVar7 + 0x28)) {
    param_3 = &pppuStack_68;
  }
  func_0x05c86c40(plVar6,param_3);
  if (param_1 != (long *)0x0) {
    puVar1 = (undefined8 *)plVar7[1];
    if (-1 < *(int *)(*plVar7 + 0x28)) {
      plVar6 = (long *)*plVar6;
    }
    puStack_60 = &uStack_4c;
    lStack_58 = (long)plVar6;
    uStack_4c = param_2;
    (*(code *)puVar1[2])(*puVar1,puVar1,param_1,&puStack_60,plVar6);
    (**(code **)(*param_1 + 0x2b8))(param_1,1,*(undefined8 *)(*param_1 + 0x2c0));
    (**(code **)(*param_1 + 0x2a8))(param_1,*(undefined8 *)(*param_1 + 0x2b0));
    lVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberContainer__get_LiveEvent_2a65f18
                      (param_1,0);
    lVar5 = param_1[4];
    if ((lVar5 != 0) && (lVar3 != 0)) {
      uVar4 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__GetRankReward_2a54654
                        (lVar3,*(int *)(lVar5 + 0x48) + 1,*(undefined4 *)(lVar5 + 0x38),0);
      _GameCore_Modules_Race_Scripts_ScrollRect_Container_RaceContainer_object___SetReward_38c1e5c
                (param_1,uVar4,*(undefined8 *)PTR_DAT_06096988);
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

