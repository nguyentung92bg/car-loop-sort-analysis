/* IL2CPP: CFX_SpawnSystem$$Awake
void CFX_SpawnSystem__Awake (CFX_SpawnSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: CFX_SpawnSystem$$Awake
   void CFX_SpawnSystem__Awake (CFX_SpawnSystem_o* __this, const MethodInfo* method); */

void CFX_SpawnSystem__Awake_28c2264(undefined8 param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  
  puVar5 = PTR_DAT_06070dd8;
  puVar4 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d568 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070dd8);
    FUN_028c25b8(PTR_DAT_0606d9b0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070e88);
    bRam000000000646d568 = 1;
  }
  uVar7 = **(undefined8 **)(*(long *)puVar5 + 0xb8);
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = UnityEngine_Object__op_Inequality_58688bc(uVar7,0,0);
  puVar4 = PTR_DAT_06070e88;
  if ((uVar6 & 1) != 0) {
    if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
      FUN_028c272c();
    }
    UnityEngine_Debug__LogWarning_5835c10(*(undefined8 *)puVar4,0);
  }
  **(undefined8 **)(*(long *)puVar5 + 0xb8) = param_1;
  uVar6 = *(ulong *)(*(long *)puVar5 + 0xb8);
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)((uVar6 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << (uVar6 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

