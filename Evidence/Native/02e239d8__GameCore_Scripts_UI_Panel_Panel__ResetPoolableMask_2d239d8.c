/* IL2CPP: _GameCore.Scripts.UI.Panel.Panel$$ResetPoolableMask
void _GameCore_Scripts_UI_Panel_Panel__ResetPoolableMask (_GameCore_Scripts_UI_Panel_Panel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panel$$ResetPoolableMask
   void _GameCore_Scripts_UI_Panel_Panel__ResetPoolableMask (_GameCore_Scripts_UI_Panel_Panel_o*
   __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panel__ResetPoolableMask_2d239d8(long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  
  puVar4 = PTR_DAT_0606d8f8;
  if ((bRam000000000646fc11 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646fc11 = 1;
  }
  puVar6 = (undefined8 *)(param_1 + 0x40);
  uVar7 = *puVar6;
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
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

