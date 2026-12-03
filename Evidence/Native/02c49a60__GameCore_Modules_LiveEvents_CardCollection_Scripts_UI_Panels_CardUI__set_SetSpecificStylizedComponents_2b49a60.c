/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$set_SetSpecificStylizedComponents
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__set_SetSpecificStylizedComponents (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this, System_Collections_Generic_List_StylizedComponent__o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$set_SetSpecificStylizedComponents
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__set_SetSpecificStylizedComponents
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this,
   System_Collections_Generic_List_StylizedComponent__o* value, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__set_SetSpecificStylizedComponents_2b49a60
               (long param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  
                    /* try { // try from 02c49a60 to 02d49a63 has its CatchHandler @ 02c49aa0 */
                    /* try { // try from 02c49a64 to 02d49a67 has its CatchHandler @ 02c49a9c */
  *(undefined8 *)(param_1 + 0x110) = param_2;
                    /* try { // try from 02c49a68 to 02d49a6b has its CatchHandler @ 02c49a98 */
                    /* try { // try from 02c49a6c to 02d49a6f has its CatchHandler @ 02c49ad8 */
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)((param_1 + 0x110U >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << (param_1 + 0x110U >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

