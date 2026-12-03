/* IL2CPP: _GameCore.Scripts.GameManager$$ParseStarterGameConfig
void _GameCore_Scripts_GameManager__ParseStarterGameConfig (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.GameManager$$ParseStarterGameConfig
   void _GameCore_Scripts_GameManager__ParseStarterGameConfig (const MethodInfo* method); */

void _GameCore_Scripts_GameManager__ParseStarterGameConfig_2cfefe4(void)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  
  puVar5 = PTR_DAT_06070f10;
  puVar4 = PTR_DAT_0606d8f8;
  if ((bRam000000000646faad & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089648);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06070ef0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073050);
    FUN_028c25b8(PTR_DAT_06089650);
    FUN_028c25b8(PTR_DAT_06089658);
    FUN_028c25b8(PTR_DAT_06071038);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_060759e8);
    bRam000000000646faad = 1;
  }
  uVar11 = **(undefined8 **)(*(long *)puVar5 + 0xb8);
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = UnityEngine_Object__op_Implicit_586c418(uVar11,0);
  if ((uVar6 & 1) != 0) {
    if (**(long **)(*(long *)PTR_DAT_06071038 + 0xb8) == 0) {
      uVar11 = 0;
    }
    else {
      uVar11 = _GameCore_Scripts_Controllers_RemoteDataController__GetValue_object__31e9bbc
                         (**(long **)(*(long *)PTR_DAT_06071038 + 0xb8),
                          *(undefined8 *)PTR_DAT_060759e8,0,*(undefined8 *)PTR_DAT_06073050);
    }
    uVar6 = System_String__IsNullOrEmpty_4d38190(uVar11,0);
    if ((uVar6 & 1) == 0) {
      plVar7 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06070ef0,1);
      lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06089658);
      _GameCore_Scripts_Utilities_Serialization_SOConverter_object____ctor_3990434
                (lVar8,*(undefined8 *)PTR_DAT_06089650);
      if (plVar7 != (long *)0x0) {
        if ((lVar8 != 0) &&
           (lVar9 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar7 + 0x40)), lVar9 == 0)) {
          uVar11 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
          FUN_028c271c(uVar11,0);
        }
        if ((int)plVar7[3] == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        plVar7[4] = lVar8;
        thunk_FUN_028d9024(plVar7 + 4,lVar8);
        if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar11 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165c74
                           (uVar11,plVar7,*(undefined8 *)PTR_DAT_06089648);
        lVar8 = *(long *)puVar4;
        if (*(int *)(lVar8 + 0xe0) == 0) {
          FUN_028c272c(lVar8);
        }
        uVar6 = UnityEngine_Object__op_Implicit_586c418(uVar11,0);
        if ((uVar6 & 1) == 0) {
          return;
        }
        lVar8 = **(long **)(*(long *)puVar5 + 0xb8);
        if (lVar8 != 0) {
          puVar10 = (undefined8 *)(lVar8 + 0x58);
          *puVar10 = uVar11;
          if (iRam0000000006698fc8 != 0) {
            puVar1 = (ulong *)(((ulong)puVar10 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
            do {
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
              if (bVar3) {
                *puVar1 = *puVar1 | 1L << ((ulong)puVar10 >> 0xc & 0x3f);
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
          }
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

