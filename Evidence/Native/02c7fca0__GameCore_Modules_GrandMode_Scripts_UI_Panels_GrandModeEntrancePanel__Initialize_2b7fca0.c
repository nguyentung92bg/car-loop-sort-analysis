/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandModeEntrancePanel$$Initialize
void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandModeEntrancePanel__Initialize (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandModeEntrancePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandModeEntrancePanel$$Initialize
   void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandModeEntrancePanel__Initialize
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandModeEntrancePanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandModeEntrancePanel__Initialize_2b7fca0
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  
  if ((bRam000000000646edb8 & 1) == 0) {
                    /* try { // try from 02c7fcbc to 02d7fcc7 has its CatchHandler @ 02c7fd60 */
    FUN_028c25b8(PTR_DAT_06080338);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646edb8 = 1;
  }
                    /* try { // try from 02c7fce0 to 02d7fce7 has its CatchHandler @ 02c7fd20 */
  _GameCore_Scripts_UI_Panel_Panel__Initialize_2d23a9c(param_1,0);
  puVar2 = PTR_DAT_06080338;
  if (*(long *)(param_1 + 0x38) != 0) {
                    /* try { // try from 02c7fcf8 to 02d7fd03 has its CatchHandler @ 02c7fd1c */
    lVar8 = *(long *)(*(long *)(param_1 + 0x38) + 0x100);
    uVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
                    /* try { // try from 02c7fd08 to 02d7fd0b has its CatchHandler @ 02c7fd6c */
                    /* try { // try from 02c7fd0c to 02d7fd0f has its CatchHandler @ 02c7fd5c */
                    /* try { // try from 02c7fd10 to 02d7fd13 has its CatchHandler @ 02c7fd54 */
                    /* try { // try from 02c7fd14 to 02d7fd17 has its CatchHandler @ 02c7fd44 */
                    /* try { // try from 02c7fd18 to 02d7fd1b has its CatchHandler @ 02c7fd40 */
    UnityEngine_Events_UnityAction___ctor_587b6fc(uVar3,param_1,*(undefined8 *)puVar2,0);
                    /* catch() { ... } // from try @ 02c7fcf8 with catch @ 02c7fd1c
                       try { // try from 02c7fd1c to 02d7fd83 has its CatchHandler @ 02c7f7bc */
    if (lVar8 != 0) {
      uVar3 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar3,uVar3,0);
      lVar8 = *(long *)(lVar8 + 0x10);
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if ((bRam000000000648113c & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060e05e0,uVar3,0);
        bRam000000000648113c = 1;
      }
      lVar4 = *(long *)(lVar8 + 0x18);
      if (lVar4 != 0) {
        lVar5 = *(long *)(lVar4 + 0x10);
        lVar7 = *(long *)PTR_DAT_060e05e0;
        *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
        if (lVar5 != 0) {
          uVar1 = *(uint *)(lVar4 + 0x18);
          if (uVar1 < *(uint *)(lVar5 + 0x18)) {
            *(uint *)(lVar4 + 0x18) = uVar1 + 1;
            puVar6 = (undefined8 *)(lVar5 + (long)(int)uVar1 * 8 + 0x20);
            *puVar6 = uVar3;
            thunk_FUN_028d9024(puVar6,uVar3);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar4,uVar3,*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70)
                      );
          }
          *(undefined1 *)(lVar8 + 0x28) = 1;
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02c7fa74 with catch @ 02c7fd38 */
  FUN_028c284c();
}

