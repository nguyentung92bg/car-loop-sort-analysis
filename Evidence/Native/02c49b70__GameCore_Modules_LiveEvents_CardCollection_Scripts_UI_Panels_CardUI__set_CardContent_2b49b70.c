/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$set_CardContent
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__set_CardContent (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this, System_Nullable_ValueTuple_string__GameObject___o value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$set_CardContent
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__set_CardContent
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this,
   System_Nullable_ValueTuple_string__GameObject___o value, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__set_CardContent_2b49b70
               (long param_1,undefined8 *param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
                    /* catch() { ... } // from try @ 02c48e54 with catch @ 02c49b70
                       catch() { ... } // from try @ 02c499cc with catch @ 02c49b70 */
                    /* catch() { ... } // from try @ 02c48e00 with catch @ 02c49b74
                       catch() { ... } // from try @ 02c499b8 with catch @ 02c49b74 */
  uVar5 = param_2[1];
  uVar4 = *param_2;
                    /* catch() { ... } // from try @ 02c4999c with catch @ 02c49b78 */
                    /* catch() { ... } // from try @ 02c4987c with catch @ 02c49b7c */
                    /* catch() { ... } // from try @ 02c4950c with catch @ 02c49b80
                       catch() { ... } // from try @ 02c49a14 with catch @ 02c49b80 */
  *(undefined8 *)(param_1 + 0x130) = param_2[2];
                    /* catch() { ... } // from try @ 02c49114 with catch @ 02c49b84 */
  *(undefined8 *)(param_1 + 0x128) = uVar5;
  *(undefined8 *)(param_1 + 0x120) = uVar4;
                    /* catch() { ... } // from try @ 02c490c0 with catch @ 02c49b88 */
                    /* catch() { ... } // from try @ 02c4908c with catch @ 02c49b8c */
                    /* catch() { ... } // from try @ 02c49998 with catch @ 02c49b90 */
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)((param_1 + 0x128U >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << (param_1 + 0x128U >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

