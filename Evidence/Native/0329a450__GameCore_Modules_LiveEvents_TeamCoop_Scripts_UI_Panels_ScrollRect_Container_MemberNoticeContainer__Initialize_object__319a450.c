/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.ScrollRect.Container.MemberNoticeContainer$$Initialize<object>
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberNoticeContainer__Initialize_object_ (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberNoticeContainer_o* __this, int32_t index, Il2CppObject* data, const MethodInfo_319A450* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.ScrollRect.Container.MemberNoticeContainer$$Initialize<object>
   void 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberNoticeContainer__Initialize_object_
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberNoticeContainer_o*
   __this, int32_t index, Il2CppObject* data, const MethodInfo_319A450* method); */

ulong _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberNoticeContainer__Initialize_object__319a450
                (ulong param_1,undefined8 param_2,long *param_3)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 uVar11;
  
  uVar9 = param_1;
  if ((bRam00000000064713c4 & 1) == 0) {
    uVar9 = FUN_028c25b8(PTR_DAT_0607b4c0);
    bRam00000000064713c4 = 1;
  }
  if (param_3 != (long *)0x0) {
    bVar2 = *(byte *)(*(long *)PTR_DAT_0607b4c0 + 0x130);
    if ((bVar2 <= *(byte *)(*param_3 + 0x130)) &&
       (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)PTR_DAT_0607b4c0))
    {
      *(long *)(param_1 + 0x38) = (long)param_3;
      thunk_FUN_028d9024((long *)(param_1 + 0x38),param_3);
      puVar5 = PTR_DAT_0606d8f8;
      if (param_3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar4 = param_3[2];
      if ((bRam000000000646e46f & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060711c8,(int)lVar4,0);
        FUN_028c25b8(PTR_DAT_0606d8f8);
        FUN_028c25b8(PTR_DAT_0607b578);
        FUN_028c25b8(PTR_DAT_0607b580);
        FUN_028c25b8(PTR_DAT_0607b588);
        FUN_028c25b8(PTR_DAT_0607b590);
        bRam000000000646e46f = 1;
      }
      uVar11 = *(undefined8 *)(param_1 + 0x30);
      if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar9 = UnityEngine_Object__op_Implicit_586c418(uVar11,0);
      puVar7 = PTR_DAT_0607b590;
      puVar3 = (undefined8 *)PTR_DAT_0607b588;
      puVar1 = (undefined8 *)PTR_DAT_0607b580;
      puVar6 = PTR_DAT_0607b578;
      puVar5 = PTR_DAT_060711c8;
      if ((uVar9 & 1) != 0) {
        plVar10 = *(long **)(param_1 + 0x30);
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        if ((int)lVar4 != 1) {
          puVar1 = (undefined8 *)puVar6;
          puVar3 = (undefined8 *)puVar7;
        }
        uVar11 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                           (*puVar3,*puVar1,0);
        if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar5);
        }
        if ((bRam000000000646fb4f & 1) == 0) {
          FUN_028c25b8(PTR_DAT_060711c8,uVar11,0,0);
          bRam000000000646fb4f = 1;
        }
        if (plVar10 != (long *)0x0) {
          uVar8 = (**(code **)(*plVar10 + 0x548))(plVar10,*(undefined8 *)(*plVar10 + 0x550));
          uVar9 = System_String__op_Inequality_4d37bc4(uVar8,uVar11,0);
          if ((uVar9 & 1) != 0) {
            uVar9 = (**(code **)(*plVar10 + 0x558))
                              (plVar10,uVar11,*(undefined8 *)(*plVar10 + 0x560));
          }
          return uVar9;
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      return uVar9;
    }
  }
  return uVar9;
}

