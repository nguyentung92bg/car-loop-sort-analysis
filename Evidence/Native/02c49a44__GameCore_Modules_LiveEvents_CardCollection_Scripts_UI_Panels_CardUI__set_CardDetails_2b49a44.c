/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$set_CardDetails
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__set_CardDetails (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this, System_ValueTuple_Card__Set__o value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$set_CardDetails
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__set_CardDetails
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this,
   System_ValueTuple_Card__Set__o value, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__set_CardDetails_2b49a44
               (long param_1,undefined8 param_2,undefined8 param_3)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  
                    /* try { // try from 02c49a48 to 02d49a4b has its CatchHandler @ 02c49ab4 */
  *(undefined8 *)(param_1 + 0x100) = param_2;
  *(undefined8 *)(param_1 + 0x108) = param_3;
                    /* try { // try from 02c49a4c to 02d49a4f has its CatchHandler @ 02c49ab0 */
                    /* try { // try from 02c49a50 to 02d49a53 has its CatchHandler @ 02c49aac */
                    /* try { // try from 02c49a54 to 02d49a57 has its CatchHandler @ 02c49aa8 */
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)((param_1 + 0x100U >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << (param_1 + 0x100U >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

