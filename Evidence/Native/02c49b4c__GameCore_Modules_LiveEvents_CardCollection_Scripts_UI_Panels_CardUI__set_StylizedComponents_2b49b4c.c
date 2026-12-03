/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$set_StylizedComponents
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__set_StylizedComponents (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this, System_Collections_Generic_List_StylizedComponent__o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$set_StylizedComponents
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__set_StylizedComponents
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this,
   System_Collections_Generic_List_StylizedComponent__o* value, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__set_StylizedComponents_2b49b4c
               (long param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  
                    /* catch() { ... } // from try @ 02c49434 with catch @ 02c49b4c
                       catch() { ... } // from try @ 02c49a1c with catch @ 02c49b4c */
                    /* catch() { ... } // from try @ 02c49424 with catch @ 02c49b50 */
  *(undefined8 *)(param_1 + 0x118) = param_2;
                    /* catch() { ... } // from try @ 02c499b4 with catch @ 02c49b54 */
                    /* catch() { ... } // from try @ 02c499b0 with catch @ 02c49b58 */
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)((param_1 + 0x118U >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << (param_1 + 0x118U >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

