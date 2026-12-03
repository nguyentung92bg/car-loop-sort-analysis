/* IL2CPP: _Project.Scripts.Data.ItemDataSerializeContractResolver$$.cctor
void _Project_Scripts_Data_ItemDataSerializeContractResolver___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.ItemDataSerializeContractResolver$$.cctor
   void _Project_Scripts_Data_ItemDataSerializeContractResolver___cctor (const MethodInfo* method);
    */

void _Project_Scripts_Data_ItemDataSerializeContractResolver___cctor_2c9a860(void)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  
  puVar4 = PTR_DAT_06087628;
  if ((bRam000000000646f7b9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087628);
    bRam000000000646f7b9 = 1;
  }
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  _Project_Scripts_Data_ItemDataSerializeContractResolver___ctor_2c9a808();
                    /* try { // try from 02d9a8a0 to 02e9a8cb has its CatchHandler @ 02d9a9ec */
  **(undefined8 **)(*(long *)puVar4 + 0xb8) = uVar5;
  uVar6 = *(ulong *)(*(long *)puVar4 + 0xb8);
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

