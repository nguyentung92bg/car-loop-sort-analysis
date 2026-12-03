/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainerField$$ShowWarningMessage
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__ShowWarningMessage (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainerField$$ShowWarningMessage
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__ShowWarningMessage
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__ShowWarningMessage_2aca648
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_06071438;
                    /* try { // try from 02bca64c to 02cca657 has its CatchHandler @ 02bcad94 */
                    /* try { // try from 02bca664 to 02cca66f has its CatchHandler @ 02bcad58 */
  if ((bRam000000000646e794 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070a98);
    FUN_028c25b8(PTR_DAT_06076e20);
                    /* try { // try from 02bca688 to 02cca693 has its CatchHandler @ 02bcad90 */
    FUN_028c25b8(PTR_DAT_0606f168);
    FUN_028c25b8(PTR_DAT_06071438);
                    /* try { // try from 02bca6a4 to 02cca6af has its CatchHandler @ 02bcad54 */
    bRam000000000646e794 = 1;
  }
  puVar1 = PTR_DAT_06070a98;
  lVar8 = **(long **)(*(long *)puVar2 + 0xb8);
  if (cRam000000000646d326 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
                    /* try { // try from 02bca6d4 to 02cca6df has its CatchHandler @ 02bcad8c */
    cRam000000000646d326 = '\x01';
  }
                    /* try { // try from 02bca6e4 to 02cca6ef has its CatchHandler @ 02bcad6c */
  puVar7 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
  uStack_40 = 0;
  uStack_38 = 0;
  System_Nullable_Vector3____ctor_37dc328
            (*puVar7,puVar7[1],puVar7[2],&uStack_40,*(undefined8 *)puVar1);
                    /* try { // try from 02bca704 to 02cca707 has its CatchHandler @ 02bcad50 */
  if (lVar8 != 0) {
                    /* try { // try from 02bca70c to 02cca717 has its CatchHandler @ 02bcad68 */
                    /* try { // try from 02bca72c to 02cca7df has its CatchHandler @ 02bcad9c */
    lVar8 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                      (lVar8,0x3e9,0,uStack_40,uStack_38,0,0,*(undefined8 *)PTR_DAT_06076e20);
    if (param_1[4] != 0) {
      plVar3 = (long *)UnityEngine_Component__get_transform_58657bc(param_1[4],0);
      uVar4 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
      lVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__get_FullScreenPanel_2ac9a1c
                        ();
      if (((lVar5 != 0) && (*(long *)(lVar5 + 0x80) != 0)) &&
         (lVar5 = UnityEngine_Component__get_transform_58657bc(*(long *)(lVar5 + 0x80),0),
         lVar5 != 0)) {
        UnityEngine_Transform__get_position_5873c08(lVar5,0);
        uStack_50 = 0;
        uStack_48 = 0;
        System_Nullable_Vector3____ctor_37dc328(&uStack_50,*(undefined8 *)puVar1);
        lVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__get_FullScreenPanel_2ac9a1c
                          ();
        if ((lVar5 != 0) &&
           (uVar6 = UnityEngine_Component__get_transform_58657bc(lVar5,0), lVar8 != 0)) {
          if (plVar3 != (long *)0x0) {
            if (*plVar3 != *(long *)PTR_DAT_0606f168) {
                    /* WARNING: Subroutine does not return */
              FUN_028c2bcc(plVar3);
            }
          }
          _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__Show_2d1d1f4
                    (lVar8,plVar3,uVar4,0,uStack_50,uStack_48,uVar6,0,0,0);
                    /* try { // try from 02bca7ec to 02cca883 has its CatchHandler @ 02bcadc8 */
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

