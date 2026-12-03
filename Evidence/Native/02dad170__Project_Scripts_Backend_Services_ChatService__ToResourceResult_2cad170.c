/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$ToResourceResult
int32_t _Project_Scripts_Backend_Services_ChatService__ToResourceResult (_Project_Scripts_Backend_Services_ChatService_o* __this, System_Exception_o* exception, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$ToResourceResult
   int32_t _Project_Scripts_Backend_Services_ChatService__ToResourceResult
   (_Project_Scripts_Backend_Services_ChatService_o* __this, System_Exception_o* exception, const
   MethodInfo* method); */

undefined4
_Project_Scripts_Backend_Services_ChatService__ToResourceResult_2cad170
          (undefined8 param_1,long *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  
  if ((bRam000000000646f866 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06085478);
    FUN_028c25b8(PTR_DAT_06085610);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06085620);
    FUN_028c25b8(PTR_DAT_06087f10);
    FUN_028c25b8(PTR_DAT_06087f18);
    FUN_028c25b8(PTR_DAT_06087f20);
    FUN_028c25b8(PTR_DAT_06087f28);
    FUN_028c25b8(PTR_DAT_06087f30);
    FUN_028c25b8(PTR_DAT_06087f38);
    FUN_028c25b8(PTR_DAT_06087f40);
    FUN_028c25b8(PTR_DAT_06087f48);
    FUN_028c25b8(PTR_DAT_06087f50);
    FUN_028c25b8(PTR_DAT_06087f58);
    FUN_028c25b8(PTR_DAT_06087f60);
    FUN_028c25b8(PTR_DAT_06087f68);
    bRam000000000646f866 = 1;
  }
  if (param_2 == (long *)0x0) {
    return 9;
  }
  lVar5 = *param_2;
  bVar1 = *(byte *)(lVar5 + 0x130);
  bVar2 = *(byte *)(*(long *)PTR_DAT_06085478 + 0x130);
  if ((bVar1 < bVar2) ||
     (*(long *)(*(long *)(lVar5 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_06085478)) {
    bVar2 = *(byte *)(*(long *)PTR_DAT_06085610 + 0x130);
    if ((bVar2 <= bVar1) &&
       (*(long *)(*(long *)(lVar5 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)PTR_DAT_06085610)) {
      if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _Project_Scripts_Backend_ServiceLocator__ReportConnectionFailure_2ca2e50();
      return 2;
    }
    bVar2 = *(byte *)(*(long *)PTR_DAT_06085620 + 0x130);
    if (bVar1 < bVar2) {
      return 9;
    }
    if (*(long *)(*(long *)(lVar5 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)PTR_DAT_06085620) {
      return 1;
    }
    return 9;
  }
  lVar5 = param_2[0x12];
  uVar3 = _PrivateImplementationDetails___ComputeStringHash_2c7ea64(lVar5,0);
  if (uVar3 < 0x8b3f62d1) {
    if (uVar3 < 0x403db498) {
      if (uVar3 == 0x3f62383) {
        uVar4 = System_String__op_Equality_4d37bc0(lVar5,*(undefined8 *)PTR_DAT_06087f48,0);
        if ((uVar4 & 1) == 0) {
          return 9;
        }
        return 7;
      }
      puVar6 = (undefined8 *)PTR_DAT_06087f18;
      if (uVar3 != 0x68f6143) {
        if (uVar3 != 0x403db497) {
          return 9;
        }
        uVar4 = System_String__op_Equality_4d37bc0(lVar5,*(undefined8 *)PTR_DAT_06087f20,0);
        if ((uVar4 & 1) == 0) {
          return 9;
        }
        return 6;
      }
    }
    else {
      puVar6 = (undefined8 *)PTR_DAT_06087f10;
      if (((uVar3 != 0x8b3f62d0) && (puVar6 = (undefined8 *)PTR_DAT_06087f38, uVar3 != 0x5ff0ebba))
         && (puVar6 = (undefined8 *)PTR_DAT_06087f40, uVar3 != 0x63a1c6d8)) {
        return 9;
      }
    }
LAB_02dad4e0:
    uVar4 = System_String__op_Equality_4d37bc0(lVar5,*puVar6,0);
    if ((uVar4 & 1) != 0) {
      return 8;
    }
  }
  else {
    if (uVar3 < 0x974ad511) {
      puVar6 = (undefined8 *)PTR_DAT_06087f68;
      if (uVar3 != 0x8b4bb8fc) {
        if (uVar3 == 0x90793dba) {
          uVar4 = System_String__op_Equality_4d37bc0(lVar5,*(undefined8 *)PTR_DAT_06087f60,0);
          if ((uVar4 & 1) == 0) {
            return 9;
          }
          return 3;
        }
        puVar6 = (undefined8 *)PTR_DAT_06087f58;
        if (uVar3 != 0x974ad510) {
          return 9;
        }
        goto LAB_02dad4e0;
      }
    }
    else {
      puVar6 = (undefined8 *)PTR_DAT_06087f30;
      if ((uVar3 != 0xca384996) && (puVar6 = (undefined8 *)PTR_DAT_06087f28, uVar3 != 0xf65d1b19)) {
        if (uVar3 != 0xfdbf42a4) {
          return 9;
        }
        uVar4 = System_String__op_Equality_4d37bc0(lVar5,*(undefined8 *)PTR_DAT_06087f50,0);
        if ((uVar4 & 1) == 0) {
          return 9;
        }
        return 5;
      }
    }
    uVar4 = System_String__op_Equality_4d37bc0(lVar5,*puVar6,0);
    if ((uVar4 & 1) != 0) {
      return 4;
    }
  }
  return 9;
}

