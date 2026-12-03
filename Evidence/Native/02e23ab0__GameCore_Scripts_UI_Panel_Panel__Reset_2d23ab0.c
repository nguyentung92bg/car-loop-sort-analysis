/* IL2CPP: _GameCore.Scripts.UI.Panel.Panel$$Reset
void _GameCore_Scripts_UI_Panel_Panel__Reset (_GameCore_Scripts_UI_Panel_Panel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panel$$Reset
   void _GameCore_Scripts_UI_Panel_Panel__Reset (_GameCore_Scripts_UI_Panel_Panel_o* __this, const
   MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panel__Reset_2d23ab0(long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  if ((bRam000000000646fc0b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060860c0);
    bRam000000000646fc0b = 1;
  }
  lVar4 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  if (lVar4 != 0) {
    uVar5 = UnityEngine_GameObject__GetComponent_object__315556c
                      (lVar4,*(undefined8 *)PTR_DAT_060860c0);
    puVar6 = (undefined8 *)(param_1 + 0x28);
    *puVar6 = uVar5;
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
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

