/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SetPanel$$<SetIconButton>b__28_0
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel___SetIconButton_b__28_0 (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SetPanel$$<SetIconButton>b__28_0
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel___SetIconButton_b__28_0
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel___SetIconButton_b__28_0_2b52ce0
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar2 = PTR_DAT_060711c8;
                    /* try { // try from 02c52cf0 to 02d52d2b has its CatchHandler @ 02c52dec */
  if ((bRam000000000646ec1d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606f168);
    FUN_028c25b8(PTR_DAT_0607f568);
    FUN_028c25b8(PTR_DAT_0607f570);
    bRam000000000646ec1d = 1;
  }
  puVar3 = PTR_DAT_0607f570;
  puVar1 = PTR_DAT_0607f568;
                    /* try { // try from 02c52d48 to 02d52d4b has its CatchHandler @ 02c52dc0 */
                    /* try { // try from 02c52d4c to 02d52d97 has its CatchHandler @ 02c52aa4 */
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                    (*(undefined8 *)puVar3,*(undefined8 *)puVar1,0);
  if (*(long *)(param_1 + 0x68) != 0) {
    plVar6 = (long *)UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x68),0);
    puVar2 = PTR_DAT_06071438;
    if (plVar6 != (long *)0x0) {
                    /* try { // try from 02c52d98 to 02d52d9b has its CatchHandler @ 02c52dd8 */
                    /* try { // try from 02c52d9c to 02d52d9f has its CatchHandler @ 02c52dd4 */
      if (*plVar6 != *(long *)PTR_DAT_0606f168) {
                    /* catch() { ... } // from try @ 02c52db0 with catch @ 02c52db8 */
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02c52dac with catch @ 02c52dbc */
        FUN_028c2bcc(plVar6);
      }
    }
    if ((bRam000000000646ec19 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06070a98);
      FUN_028c25b8(PTR_DAT_06076e20);
      FUN_028c25b8(PTR_DAT_06071438);
      bRam000000000646ec19 = 1;
    }
    puVar1 = PTR_DAT_06070a98;
    lVar8 = **(long **)(*(long *)puVar2 + 0xb8);
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    puVar7 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
    uStack_50 = 0;
    uStack_48 = 0;
    System_Nullable_Vector3____ctor_37dc328
              (*puVar7,puVar7[1],puVar7[2],&uStack_50,*(undefined8 *)puVar1);
    if (lVar8 != 0) {
      lVar8 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                        (lVar8,0x3e9,0,uStack_50,uStack_48,0,0,*(undefined8 *)PTR_DAT_06076e20);
      uVar4 = UnityEngine_Component__get_transform_58657bc(param_1,0);
      if (lVar8 != 0) {
        _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__Show_2d1d1f4
                  (lVar8,plVar6,uVar5,3,0,0,uVar4,0,0,0);
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c52db4 to 02d52e0b has its CatchHandler @ 02c52aa4 */
  FUN_028c284c();
}

