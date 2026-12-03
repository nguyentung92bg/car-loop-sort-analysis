/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SetCompletionPanel$$<Open>b__17_0
bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetCompletionPanel___Open_b__17_0 (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetCompletionPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SetCompletionPanel$$<Open>b__17_0
   bool 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetCompletionPanel___Open_b__17_0
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetCompletionPanel_o* __this,
   const MethodInfo* method); */

uint _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetCompletionPanel___Open_b__17_0_2b4ffbc
               (long param_1)

{
  undefined *puVar1;
  uint uVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02c4ffc4 to 02d4ffcb has its CatchHandler @ 02c50274 */
                    /* try { // try from 02c4ffd0 to 02d4ffdb has its CatchHandler @ 02c50270 */
  if ((bRam000000000646ec0d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ec0d = 1;
  }
  uVar3 = *(undefined8 *)(param_1 + 0x90);
                    /* try { // try from 02c4fff8 to 02d4fffb has its CatchHandler @ 02c50264 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02c50000 to 02d5000b has its CatchHandler @ 02c5026c */
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480898 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0,0);
    bRam0000000006480898 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__CompareBaseObjects_586c370(uVar3,0);
  return ~uVar2 & 1;
}

