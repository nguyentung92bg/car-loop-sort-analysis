/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$get_LayoutLineCount
int32_t _GameCore_Scripts_Controllers_LegoController_OpenTunnel__get_LayoutLineCount (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$get_LayoutLineCount
   int32_t _GameCore_Scripts_Controllers_LegoController_OpenTunnel__get_LayoutLineCount
   (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, const MethodInfo* method); */

int _GameCore_Scripts_Controllers_LegoController_OpenTunnel__get_LayoutLineCount_2975984
              (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  int iVar8;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long lStack_48;
  
  if ((bRam000000000646dc1a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075f20);
    FUN_028c25b8(PTR_DAT_06075f28);
    FUN_028c25b8(PTR_DAT_06075f30);
    FUN_028c25b8(PTR_DAT_06075f38);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dc1a = 1;
  }
  puVar3 = PTR_DAT_06075f28;
  puVar2 = PTR_DAT_06075f20;
  puVar1 = PTR_DAT_0606d8f8;
  uStack_58 = 0;
  uStack_50 = 0;
  lStack_48 = 0;
  if (*(long *)(param_1 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_List_object___GetEnumerator_35b4388
            (&uStack_58,*(long *)(param_1 + 0x30),*(undefined8 *)PTR_DAT_06075f38);
  iVar8 = -1;
  while( true ) {
    uVar6 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                      (&uStack_58,*(undefined8 *)puVar3);
    lVar4 = lStack_48;
    if ((uVar6 & 1) == 0) {
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_58,*(undefined8 *)puVar2);
      iVar5 = 1;
      if (1 < iVar8 + 1) {
        iVar5 = iVar8 + 1;
      }
      return iVar5;
    }
    if (lStack_48 == 0) break;
    uVar7 = *(undefined8 *)(lStack_48 + 0x20);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar6 = UnityEngine_Object__op_Inequality_58688bc(uVar7,0,0);
    if (((uVar6 & 1) != 0) &&
       (iVar5 = _Project_Scripts_Gameplay_Items_Holder_Cell__get_LineIndex_2b65ab4(lVar4,0),
       iVar8 <= iVar5)) {
      iVar8 = iVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

