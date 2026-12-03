/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.Data$$.ctor
void _GameCore_Modules_Menu_Scripts_Journey_Data___ctor (_GameCore_Modules_Menu_Scripts_Journey_Data_o* __this, _GameCore_Modules_Menu_Scripts_Journey_Configuration_Config_o* config, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.Data$$.ctor
   void _GameCore_Modules_Menu_Scripts_Journey_Data___ctor
   (_GameCore_Modules_Menu_Scripts_Journey_Data_o* __this,
   _GameCore_Modules_Menu_Scripts_Journey_Configuration_Config_o* config, const MethodInfo* method);
    */

void _GameCore_Modules_Menu_Scripts_Journey_Data___ctor_2a421b8(long param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  
  puVar4 = PTR_DAT_06070ee8;
  if ((bRam000000000646e32c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060728f8);
    FUN_028c25b8(PTR_DAT_0607a8e0);
    FUN_028c25b8(PTR_DAT_06070ee8);
    bRam000000000646e32c = 1;
  }
  puVar5 = PTR_DAT_060728f8;
  System_Object___ctor_4ef61b4(param_1,0);
  uVar6 = _GameCore_Scripts_Utilities_Serialization_SerializationSettings__IgnoreDefaultAndNullValueHandling_2d076bc
                    (0);
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar4);
  }
  uVar6 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c2a8(param_2,uVar6,0);
  if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar5);
  }
  if (cRam000000000646e36c == '\0') {
    FUN_028c25b8(PTR_DAT_060728f8);
    cRam000000000646e36c = '\x01';
  }
  puVar4 = PTR_DAT_0607a8e0;
  lVar7 = *(long *)puVar5;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar5;
  }
  uVar6 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165c74
                    (uVar6,**(undefined8 **)(lVar7 + 0xb8),*(undefined8 *)puVar4);
  puVar8 = (undefined8 *)(param_1 + 0x18);
  *puVar8 = uVar6;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar8 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar8 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

