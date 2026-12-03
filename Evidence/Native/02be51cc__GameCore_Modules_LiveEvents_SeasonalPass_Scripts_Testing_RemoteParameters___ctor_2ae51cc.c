/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Testing.RemoteParameters$$.ctor
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Testing_RemoteParameters___ctor (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Testing_RemoteParameters_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Testing.RemoteParameters$$.ctor
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Testing_RemoteParameters___ctor
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Testing_RemoteParameters_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Testing_RemoteParameters___ctor_2ae51cc
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  
  puVar5 = PTR_DAT_0607d2a8;
  puVar4 = PTR_DAT_0607d2a0;
  if ((bRam000000000646e855 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d2a8);
    FUN_028c25b8(PTR_DAT_0607d2a0);
    bRam000000000646e855 = 1;
  }
  System_Object___ctor_4ef61b4(param_1,0);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Collections_Generic_List_Int32Enum____ctor_358d734(uVar6,*(undefined8 *)puVar5);
  puVar7 = (undefined8 *)(param_1 + 0x18);
  *puVar7 = uVar6;
                    /* try { // try from 02be5240 to 02ce52c7 has its CatchHandler @ 02be53d0 */
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar7 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar7 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

