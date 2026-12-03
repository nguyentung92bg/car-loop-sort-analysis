/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$Load
void _GameCore_Scripts_Gameplay_Data_GameplayHistory__Load (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$Load
   void _GameCore_Scripts_Gameplay_Data_GameplayHistory__Load (const MethodInfo* method); */

void _GameCore_Scripts_Gameplay_Data_GameplayHistory__Load_292ad10(void)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long lVar12;
  
  puVar6 = PTR_DAT_06071070;
  if ((bRam000000000646d970 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071148);
                    /* catch() { ... } // from try @ 02a2ac4c with catch @ 02a2ad38
                       catch() { ... } // from try @ 02a2ac9c with catch @ 02a2ad38 */
    FUN_028c25b8(PTR_DAT_06073b20);
    FUN_028c25b8(PTR_DAT_06070ee8);
                    /* catch() { ... } // from try @ 02a2ae54 with catch @ 02a2ad54
                       catch() { ... } // from try @ 02a2aea4 with catch @ 02a2ad54
                       catch() { ... } // from try @ 02a2aee0 with catch @ 02a2ad54 */
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06073b28);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646d970 = 1;
  }
  puVar8 = PTR_DAT_06073b28;
  if (*(int *)(*(long *)puVar6 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar9 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558(*(undefined8 *)puVar8,0);
  puVar5 = PTR_DAT_06070ee8;
  puVar4 = PTR_DAT_0606e300;
  if ((uVar9 & 1) != 0) {
    if (*(int *)(*(long *)puVar6 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar7 = PTR_DAT_06073b20;
    puVar6 = PTR_DAT_06071148;
                    /* try { // try from 02a2adc4 to 02b2ae53 has its CatchHandler @ 02a2af2c */
    uVar10 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                       (*(undefined8 *)puVar8,*(undefined8 *)puVar4,0);
    if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar5);
    }
    uVar10 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165898
                       (uVar10,*(undefined8 *)puVar7);
    lVar12 = *(long *)puVar6;
    if (*(int *)(lVar12 + 0xe0) == 0) {
      FUN_028c272c(lVar12);
      lVar12 = *(long *)puVar6;
    }
    puVar11 = (undefined8 *)(*(long *)(lVar12 + 0xb8) + 0x10);
    *puVar11 = uVar10;
    if (iRam0000000006698fc8 != 0) {
      puVar1 = (ulong *)(((ulong)puVar11 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar3) {
          *puVar1 = *puVar1 | 1L << ((ulong)puVar11 >> 0xc & 0x3f);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    return;
  }
  return;
}

