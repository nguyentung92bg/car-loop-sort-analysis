/* IL2CPP: TrainCamera$$Awake
void TrainCamera__Awake (TrainCamera_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: TrainCamera$$Awake
   void TrainCamera__Awake (TrainCamera_o* __this, const MethodInfo* method); */

void TrainCamera__Awake_28c068c(long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  
  uVar4 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  puVar5 = (undefined8 *)(param_1 + 0x38);
  *puVar5 = uVar4;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar5 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar5 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

