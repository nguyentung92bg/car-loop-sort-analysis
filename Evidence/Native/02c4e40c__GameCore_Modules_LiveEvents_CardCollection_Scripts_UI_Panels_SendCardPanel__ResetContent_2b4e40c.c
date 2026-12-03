/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SendCardPanel$$ResetContent
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel__ResetContent (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SendCardPanel$$ResetContent
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel__ResetContent
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel__ResetContent_2b4e40c
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  
  puVar4 = PTR_DAT_0606d8f8;
                    /* try { // try from 02c4e418 to 02d4e433 has its CatchHandler @ 02c4e8d0 */
  if ((bRam000000000646ec00 & 1) == 0) {
                    /* try { // try from 02c4e434 to 02d4e43f has its CatchHandler @ 02c4e8b0 */
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ec00 = 1;
  }
  puVar6 = (undefined8 *)(param_1 + 0x80);
  uVar7 = *puVar6;
                    /* try { // try from 02c4e450 to 02d4e453 has its CatchHandler @ 02c4e898 */
                    /* try { // try from 02c4e454 to 02d4e46f has its CatchHandler @ 02c4e8ac */
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = UnityEngine_Object__op_Inequality_58688bc(uVar7,0,0);
  if ((uVar5 & 1) != 0) {
                    /* try { // try from 02c4e47c to 02d4e487 has its CatchHandler @ 02c4e8a8 */
    _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c(*puVar6,1,0);
    *puVar6 = 0;
    thunk_FUN_028d9024(puVar6,0);
  }
  puVar6 = (undefined8 *)(param_1 + 0x88);
  uVar7 = *puVar6;
                    /* try { // try from 02c4e49c to 02d4e54f has its CatchHandler @ 02c4e8c0 */
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = UnityEngine_Object__op_Inequality_58688bc(uVar7,0,0);
  if ((uVar5 & 1) != 0) {
    _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c(*puVar6,1,0);
    *puVar6 = 0;
    thunk_FUN_028d9024(puVar6,0);
  }
  puVar6 = (undefined8 *)(param_1 + 0x90);
  uVar7 = *puVar6;
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = UnityEngine_Object__op_Inequality_58688bc(uVar7,0,0);
  if ((uVar5 & 1) != 0) {
    _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c(*puVar6,1,0);
    *puVar6 = 0;
    if (iRam0000000006698fc8 != 0) {
      puVar1 = (ulong *)(((ulong)puVar6 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar3) {
          *puVar1 = *puVar1 | 1L << ((ulong)puVar6 >> 0xc & 0x3f);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    return;
  }
  return;
}

