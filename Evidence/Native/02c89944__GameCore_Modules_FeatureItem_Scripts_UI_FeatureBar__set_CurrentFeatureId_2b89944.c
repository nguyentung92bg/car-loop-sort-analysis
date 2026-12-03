/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.UI.FeatureBar$$set_CurrentFeatureId
void _GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar__set_CurrentFeatureId (_GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar_o* __this, System_String_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.UI.FeatureBar$$set_CurrentFeatureId
   void _GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar__set_CurrentFeatureId
   (_GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar_o* __this, System_String_o* value, const
   MethodInfo* method); */

void _GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar__set_CurrentFeatureId_2b89944
               (long param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  
                    /* catch() { ... } // from try @ 02c896a8 with catch @ 02c89944
                       catch() { ... } // from try @ 02c8987c with catch @ 02c89944 */
  puVar4 = (undefined8 *)(param_1 + 0x68);
  *puVar4 = param_2;
                    /* catch() { ... } // from try @ 02c89698 with catch @ 02c89948
                       catch() { ... } // from try @ 02c89878 with catch @ 02c89948 */
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar4 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar4 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

