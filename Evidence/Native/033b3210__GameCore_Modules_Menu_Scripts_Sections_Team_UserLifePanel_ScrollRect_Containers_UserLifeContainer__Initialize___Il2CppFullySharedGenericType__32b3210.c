/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.ScrollRect.Containers.UserLifeContainer$$Initialize<__Il2CppFullySharedGenericType>
void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_Containers_UserLifeContainer__Initialize___Il2CppFullySharedGenericType_ (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_Containers_UserLifeContainer_o* __this, int32_t index, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o info, const MethodInfo_32B3210* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.ScrollRect.Containers.UserLifeContainer$$Initialize<__Il2CppFullySharedGenericType>
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_Containers_UserLifeContainer__Initialize___Il2CppFullySharedGenericType_
   (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_Containers_UserLifeContainer_o*
   __this, int32_t index, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o info, const
   MethodInfo_32B3210* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_Containers_UserLifeContainer__Initialize___Il2CppFullySharedGenericType__32b3210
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
    FUN_028c25b8(PTR_DAT_06079068);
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
    bVar1 = *(byte *)(*(long *)PTR_DAT_06079068 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar4 + 0x130)) &&
       (*(long *)(*(long *)(*plVar4 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06079068)) {
      *(long **)(param_1 + 0x40) = plVar4;
      thunk_FUN_028d9024();
      _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_Containers_UserLifeContainer__SetUsername_29f8de0
                (param_1,0);
      _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_Containers_UserLifeContainer__AddOnClickListener_29f8e5c
                (param_1,0);
    }
  }
  if (*(long *)(lVar2 + 0x28) == lStack_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

