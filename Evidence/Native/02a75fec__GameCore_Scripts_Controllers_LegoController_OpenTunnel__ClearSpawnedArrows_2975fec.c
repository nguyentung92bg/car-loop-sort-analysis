/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$ClearSpawnedArrows
void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ClearSpawnedArrows (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$ClearSpawnedArrows
   void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ClearSpawnedArrows
   (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ClearSpawnedArrows_2975fec
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  int iVar6;
  
  if ((bRam000000000646dc29 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076008);
    FUN_028c25b8(PTR_DAT_06076010);
    FUN_028c25b8(PTR_DAT_06070e00);
    FUN_028c25b8(PTR_DAT_06070e08);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dc29 = 1;
  }
  puVar2 = PTR_DAT_06070e08;
  puVar1 = PTR_DAT_0606d8f8;
  lVar3 = *(long *)(param_1 + 0x168);
  if (lVar3 != 0) {
    iVar6 = *(int *)(lVar3 + 0x18);
    do {
      iVar6 = iVar6 + -1;
      if (iVar6 < 0) {
        iVar6 = *(int *)(lVar3 + 0x18);
        *(undefined4 *)(lVar3 + 0x18) = 0;
        *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
        if (0 < iVar6) {
          System_Array__Clear_4ed59b0(*(undefined8 *)(lVar3 + 0x10),0,iVar6,0);
        }
        lVar3 = *(long *)(param_1 + 0x170);
        if (lVar3 != 0) {
          iVar6 = *(int *)(lVar3 + 0x18);
          *(undefined4 *)(lVar3 + 0x18) = 0;
          *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
          if (0 < iVar6) {
            System_Array__Clear_4ed59b0(*(undefined8 *)(lVar3 + 0x10),0,iVar6,0);
          }
          *(undefined4 *)(param_1 + 0x17c) = 0xffffffff;
          return;
        }
        break;
      }
      uVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar3,iVar6,*(undefined8 *)puVar2);
      lVar3 = *(long *)puVar1;
      if (*(int *)(lVar3 + 0xe0) == 0) {
        FUN_028c272c(lVar3);
      }
      uVar5 = UnityEngine_Object__op_Inequality_58688bc(uVar4,0,0);
      if ((uVar5 & 1) != 0) {
        if (*(long *)(param_1 + 0x168) == 0) break;
        uVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                          (*(long *)(param_1 + 0x168),iVar6,*(undefined8 *)puVar2);
        lVar3 = *(long *)puVar1;
        if (*(int *)(lVar3 + 0xe0) == 0) {
          FUN_028c272c(lVar3);
        }
        UnityEngine_Object__Destroy_586cfe0(uVar4,0);
      }
      lVar3 = *(long *)(param_1 + 0x168);
    } while (lVar3 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

