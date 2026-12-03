/* IL2CPP: _Project.Scripts.Data.LevelData$$.ctor
void _Project_Scripts_Data_LevelData___ctor (_Project_Scripts_Data_LevelData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.LevelData$$.ctor
   void _Project_Scripts_Data_LevelData___ctor (_Project_Scripts_Data_LevelData_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Data_LevelData___ctor_2c9b1d0(long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  
  puVar7 = PTR_DAT_06087670;
  puVar6 = PTR_DAT_06087668;
  puVar5 = PTR_DAT_06071340;
  puVar4 = PTR_DAT_06071338;
  if ((bRam000000000646f7be & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087670);
    FUN_028c25b8(PTR_DAT_06071338);
    FUN_028c25b8(PTR_DAT_06071340);
                    /* try { // try from 02d9b238 to 02e9b23b has its CatchHandler @ 02d9b254 */
                    /* try { // try from 02d9b23c to 02e9b23f has its CatchHandler @ 02d9b24c */
    FUN_028c25b8(PTR_DAT_06087668);
                    /* try { // try from 02d9b240 to 02e9b243 has its CatchHandler @ 02d9b248 */
                    /* try { // try from 02d9b244 to 02e9b247 has its CatchHandler @ 02d9b250 */
    bRam000000000646f7be = 1;
  }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02d9b240 with catch @ 02d9b248
                       try { // try from 02d9b248 to 02e9b26b has its CatchHandler @ 02d9b104 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02d9b23c with catch @ 02d9b24c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02d9b188 with catch @ 02d9b250
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02d9b244 with catch @ 02d9b250
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02d9b158 with catch @ 02d9b254
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02d9b238 with catch @ 02d9b254
                        */
  *(undefined8 *)(param_1 + 0x38) = 0xa0000000a;
  System_Object___ctor_4ef61b4(param_1,0);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
                    /* try { // try from 02d9b26c to 02e9b283 has its CatchHandler @ 02d9b368 */
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar8,*(undefined8 *)puVar7);
  *(undefined8 *)(param_1 + 0x48) = uVar8;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x48),uVar8);
                    /* try { // try from 02d9b284 to 02e9b357 has its CatchHandler @ 02d9b104 */
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar8,*(undefined8 *)puVar4);
  puVar9 = (undefined8 *)(param_1 + 0x50);
  *puVar9 = uVar8;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar9 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar9 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

