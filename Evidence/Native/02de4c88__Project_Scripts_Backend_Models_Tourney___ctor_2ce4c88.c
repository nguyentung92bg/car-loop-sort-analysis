/* IL2CPP: _Project.Scripts.Backend.Models.Tourney$$.ctor
void _Project_Scripts_Backend_Models_Tourney___ctor (_Project_Scripts_Backend_Models_Tourney_o* __this, int32_t id, ElephantSocial_Tournament_Tournament_o* tournament, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.Tourney$$.ctor
   void _Project_Scripts_Backend_Models_Tourney___ctor (_Project_Scripts_Backend_Models_Tourney_o*
   __this, int32_t id, ElephantSocial_Tournament_Tournament_o* tournament, const MethodInfo*
   method); */

void _Project_Scripts_Backend_Models_Tourney___ctor_2ce4c88
               (long param_1,undefined4 param_2,undefined8 param_3)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  
  puVar5 = PTR_DAT_06083588;
  puVar4 = PTR_DAT_06083580;
                    /* try { // try from 02de4c94 to 02ee4d63 has its CatchHandler @ 02de4308 */
  if ((bRam000000000646f9de & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06083580);
    FUN_028c25b8(PTR_DAT_06083588);
    bRam000000000646f9de = 1;
  }
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar6,*(undefined8 *)puVar4);
  *(undefined8 *)(param_1 + 0x28) = uVar6;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x28),uVar6);
  System_Object___ctor_4ef61b4(param_1,0);
  puVar7 = (undefined8 *)(param_1 + 0x18);
  *puVar7 = param_3;
  *(undefined4 *)(param_1 + 0x10) = param_2;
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

