/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.StandardHolder$$set_BarrierMeshRenderer
void _GameCore_Scripts_Controllers_LegoController_StandardHolder__set_BarrierMeshRenderer (_GameCore_Scripts_Controllers_LegoController_StandardHolder_o* __this, UnityEngine_SkinnedMeshRenderer_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.StandardHolder$$set_BarrierMeshRenderer
   void _GameCore_Scripts_Controllers_LegoController_StandardHolder__set_BarrierMeshRenderer
   (_GameCore_Scripts_Controllers_LegoController_StandardHolder_o* __this,
   UnityEngine_SkinnedMeshRenderer_o* value, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_StandardHolder__set_BarrierMeshRenderer_29808b8
               (long param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  
  *(undefined8 *)(param_1 + 0x110) = param_2;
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

