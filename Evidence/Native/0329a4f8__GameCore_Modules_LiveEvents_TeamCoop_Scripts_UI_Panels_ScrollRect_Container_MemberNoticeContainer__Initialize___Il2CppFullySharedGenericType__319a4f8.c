/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.ScrollRect.Container.MemberNoticeContainer$$Initialize<__Il2CppFullySharedGenericType>
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberNoticeContainer__Initialize___Il2CppFullySharedGenericType_ (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberNoticeContainer_o* __this, int32_t index, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o data, const MethodInfo_319A4F8* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.ScrollRect.Container.MemberNoticeContainer$$Initialize<__Il2CppFullySharedGenericType>
   void 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberNoticeContainer__Initialize___Il2CppFullySharedGenericType_
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberNoticeContainer_o*
   __this, int32_t index, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o data, const
   MethodInfo_319A4F8* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberNoticeContainer__Initialize___Il2CppFullySharedGenericType__319a4f8
               (long param_1,undefined8 param_2,undefined8 ****param_3,long param_4)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  undefined8 ***pppuStack_50;
  long lStack_48;
  
  lVar2 = tpidr_el0;
  lStack_48 = *(long *)(lVar2 + 0x28);
  plVar4 = *(long **)(param_4 + 0x38);
  pppuStack_50 = param_3;
  if (plVar4 == (long *)0x0) {
    FUN_028c25b8(PTR_DAT_0607b4c0);
    plVar4 = *(long **)(param_4 + 0x38);
    if (plVar4 == (long *)0x0) {
      FUN_028afdac(param_4);
      plVar4 = *(long **)(param_4 + 0x38);
    }
  }
  lVar3 = (long)&pppuStack_50 - ((ulong)*(uint *)(*plVar4 + 0xfc) + 0xf & 0x1fffffff0);
  if (-1 < *(int *)(*plVar4 + 0x28)) {
    param_3 = &pppuStack_50;
  }
  func_0x05c86c40(lVar3,param_3);
  plVar4 = (long *)thunk_FUN_02879f80(*plVar4,lVar3);
  if (plVar4 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_0607b4c0 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar4 + 0x130)) &&
       (*(long *)(*(long *)(*plVar4 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_0607b4c0)) {
      *(long *)(param_1 + 0x38) = (long)plVar4;
      thunk_FUN_028d9024((long *)(param_1 + 0x38),plVar4);
      if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberNoticeContainer__SetMessage_2a664d0
                (param_1,(int)plVar4[2],0);
    }
  }
  if (*(long *)(lVar2 + 0x28) == lStack_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

