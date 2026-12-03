/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$GetOpenTunnelBoundsLineCount
int32_t _GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetOpenTunnelBoundsLineCount (_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* __this, _GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* openTunnel, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$GetOpenTunnelBoundsLineCount
   int32_t _GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetOpenTunnelBoundsLineCount
   (_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* __this,
   _GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* openTunnel, const MethodInfo* method);
    */

int _GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetOpenTunnelBoundsLineCount_2973bc4
              (undefined8 param_1,long *param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  int iVar9;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long lStack_48;
  
  if ((bRam000000000646dc04 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075f18);
    bRam000000000646dc04 = 1;
  }
  if (param_2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  bVar1 = *(byte *)(*(long *)PTR_DAT_06075f18 + 0x130);
  if ((bVar1 <= *(byte *)(*param_2 + 0x130)) &&
     (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06075f18)) {
    return *(int *)((long)param_2 + 0x24);
  }
  if ((bRam000000000646dc1a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075f20);
    FUN_028c25b8(PTR_DAT_06075f28);
    FUN_028c25b8(PTR_DAT_06075f30);
    FUN_028c25b8(PTR_DAT_06075f38);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dc1a = 1;
  }
  puVar4 = PTR_DAT_06075f28;
  puVar3 = PTR_DAT_06075f20;
  puVar2 = PTR_DAT_0606d8f8;
  uStack_58 = 0;
  uStack_50 = 0;
  lStack_48 = 0;
  if (param_2[6] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_List_object___GetEnumerator_35b4388
            (&uStack_58,param_2[6],*(undefined8 *)PTR_DAT_06075f38);
  iVar9 = -1;
  while( true ) {
    uVar7 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                      (&uStack_58,*(undefined8 *)puVar4);
    lVar5 = lStack_48;
    if ((uVar7 & 1) == 0) {
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_58,*(undefined8 *)puVar3);
      iVar6 = 1;
      if (1 < iVar9 + 1) {
        iVar6 = iVar9 + 1;
      }
      return iVar6;
    }
    if (lStack_48 == 0) break;
    uVar8 = *(undefined8 *)(lStack_48 + 0x20);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar7 = UnityEngine_Object__op_Inequality_58688bc(uVar8,0,0);
    if (((uVar7 & 1) != 0) &&
       (iVar6 = _Project_Scripts_Gameplay_Items_Holder_Cell__get_LineIndex_2b65ab4(lVar5,0),
       iVar9 <= iVar6)) {
      iVar9 = iVar6;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

