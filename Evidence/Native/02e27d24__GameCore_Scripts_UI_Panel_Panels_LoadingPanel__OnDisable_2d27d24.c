/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.LoadingPanel$$OnDisable
void _GameCore_Scripts_UI_Panel_Panels_LoadingPanel__OnDisable (_GameCore_Scripts_UI_Panel_Panels_LoadingPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0334f384) */
/* WARNING: Removing unreachable block (ram,0x02e063d0) */
/* WARNING: Removing unreachable block (ram,0x02e063f8) */
/* WARNING: Removing unreachable block (ram,0x02e06424) */
/* WARNING: Removing unreachable block (ram,0x02e06448) */
/* WARNING: Removing unreachable block (ram,0x02e0645c) */
/* WARNING: Removing unreachable block (ram,0x0334f368) */
/* WARNING: Removing unreachable block (ram,0x0334f370) */
/* WARNING: Removing unreachable block (ram,0x0334f37c) */
/* WARNING: Removing unreachable block (ram,0x0334f38c) */
/* WARNING: Removing unreachable block (ram,0x0334f398) */
/* WARNING: Removing unreachable block (ram,0x0334f39c) */
/* WARNING: Removing unreachable block (ram,0x0334f3b0) */
/* WARNING: Removing unreachable block (ram,0x0334f378) */
/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.LoadingPanel$$OnDisable
   void _GameCore_Scripts_UI_Panel_Panels_LoadingPanel__OnDisable
   (_GameCore_Scripts_UI_Panel_Panels_LoadingPanel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panels_LoadingPanel__OnDisable_2d27d24(undefined8 param_1)

{
  undefined8 uVar1;
  long lVar2;
  undefined4 *puVar3;
  
  uVar1 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar1,0,0);
  lVar2 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  if (cRam000000000646d326 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d326 = '\x01';
  }
  if (lVar2 != 0) {
    puVar3 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
    UnityEngine_Transform__set_localEulerAngles_5873f5c(*puVar3,puVar3[1],puVar3[2],lVar2,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

