/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyController$$get_DataConverters
Newtonsoft_Json_JsonConverter_array* _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_DataConverters (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyController$$get_DataConverters
   Newtonsoft_Json_JsonConverter_array*
   _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_DataConverters (const MethodInfo*
   method); */

undefined8
_GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_DataConverters_2a42af8(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_060728f8;
  if ((bRam000000000646e332 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060728f8);
    bRam000000000646e332 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  return **(undefined8 **)(lVar2 + 0xb8);
}

