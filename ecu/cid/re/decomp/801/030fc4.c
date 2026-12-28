// shell_cmd_adconverter @ ram:00030fc4  (290 bytes)

/* Command adconverter battvolt: battery voltage */

undefined4 shell_cmd_adconverter(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  ushort uStack_e;
  
  uVar2 = 0;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("adconverter help: adconverter [battvolt]\r\n");
      shell_print("alias: adc\r\n");
      shell_print("where battvolt is the battery supply voltage*10 : \r\n");
      uVar2 = 1;
    }
    else if (param_1 == 2) {
      strcpy(param_2,&DAT_ram_000bfb28);
      uVar2 = 1;
    }
  }
  else if (param_1 < 4) {
    strcpy(param_2,"adconverter");
    uVar2 = 1;
  }
  else if (param_1 == 4) {
    uVar2 = 1;
    iVar1 = strcmp(param_2,"adconverter");
    if ((iVar1 != 0) && (iVar1 = strcmp(param_2,&PTR_DAT_ram_00636461_ram_000bfb24), iVar1 != 0)) {
      uVar2 = 0;
    }
  }
  else if (param_1 == 5) {
    iVar1 = strcmp("battvolt",&DAT_ram_010d5647);
    if (iVar1 == 0) {
      adc_battery_voltage(&uStack_e);
      uVar2 = shell_get_print_buffer();
      sprintf(uVar2,"extern 30 volt:\t%d.%d volt\r\n",uStack_e / 100,(uint)uStack_e % 100);
      shell_print(uVar2);
      uVar2 = 1;
    }
    else {
      shell_print("Not a valid argument for adconverter information function!\r\n");
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00030fc4  add -0x10,sp
ram:00030fc6  st.w lp,0xc[sp]
ram:00030fca  st.w r28,0x8[sp]
ram:00030fce  st.w r29,0x4[sp]
ram:00030fd2  mov r7,r28
ram:00030fd4  mov 0x0,r29
ram:00030fd6  mov r6,r10
ram:00030fd8  cmp 0x3,r10
ram:00030fda  bnc 0x00030fe6
ram:00030fdc  cmp r0,r10
ram:00030fde  be 0x00031042
ram:00030fe0  cmp 0x2,r10
ram:00030fe2  be 0x00031032
ram:00030fe4  br 0x000310cc
ram:00030fe6  LAB_ram_00030fe6: cmp 0x4,r10
ram:00030fe8  bc 0x00030ff2
ram:00030fea  be 0x00031002
ram:00030fec  cmp 0x5,r10
ram:00030fee  be 0x00031064
ram:00030ff0  br 0x000310cc
ram:00030ff2  LAB_ram_00030ff2: mov r28,r6
ram:00030ff4  mov 0xbfb2c,r7
ram:00030ffa  jarl 0x000b8f26,lp
ram:00030ffe  mov 0x1,r29
ram:00031000  br 0x000310cc
ram:00031002  LAB_ram_00031002: mov 0x1,r29
ram:00031004  mov r28,r6
ram:00031006  mov 0xbfb2c,r7
ram:0003100c  jarl 0x000b8f3a,lp
ram:00031010  mov r10,r11
ram:00031012  cmp r0,r11
ram:00031014  be 0x0003102a
ram:00031016  mov r28,r6
ram:00031018  mov 0xbfb24,r7
ram:0003101e  jarl 0x000b8f3a,lp
ram:00031022  mov r10,r11
ram:00031024  cmp r0,r11
ram:00031026  be 0x0003102a
ram:00031028  mov 0x0,r29
ram:0003102a  LAB_ram_0003102a: mov r29,r17
ram:0003102c  zxb r17
ram:0003102e  mov r17,r29
ram:00031030  br 0x000310cc
ram:00031032  LAB_ram_00031032: mov r28,r6
ram:00031034  mov 0xbfb28,r7
ram:0003103a  jarl 0x000b8f26,lp
ram:0003103e  mov 0x1,r29
ram:00031040  br 0x000310cc
ram:00031042  LAB_ram_00031042: mov 0xbfb38,r6
ram:00031048  jarl 0x0002e752,lp
ram:0003104c  mov 0xbfb64,r6
ram:00031052  jarl 0x0002e752,lp
ram:00031056  mov 0xbfb74,r6
ram:0003105c  jarl 0x0002e752,lp
ram:00031060  mov 0x1,r29
ram:00031062  br 0x000310cc
ram:00031064  LAB_ram_00031064: mov 0x10d55f7,r15
ram:0003106a  addi 0x50,r15,r16
ram:0003106e  mov r16,r7
ram:00031070  mov 0xbfbac,r6
ram:00031076  jarl 0x000b8f3a,lp
ram:0003107a  cmp r0,r10
ram:0003107c  bne 0x000310c2
ram:0003107e  movea 0x2,sp,r6
ram:00031082  jarl 0x00023616,lp
ram:00031086  jarl 0x0002e5da,lp
ram:0003108a  mov r10,r29
ram:0003108c  mov r29,r6
ram:0003108e  movea 0x64,r0,r13
ram:00031092  ld.hu 0x2[sp],r11
ram:00031096  mov r11,r12
ram:00031098  divh r13,r12
ram:0003109a  mov r12,r14
ram:0003109c  mov r14,r8
ram:0003109e  movea 0x64,r0,r17
ram:000310a2  ld.hu 0x2[sp],r15
ram:000310a6  mov r15,r16
ram:000310a8  divh r17,r16,r10
ram:000310ac  mov r10,r9
ram:000310ae  mov 0xbfbb8,r7
ram:000310b4  jarl 0x000b83e2,lp
ram:000310b8  mov r29,r6
ram:000310ba  jarl 0x0002e752,lp
ram:000310be  mov 0x1,r29
ram:000310c0  br 0x000310cc
ram:000310c2  LAB_ram_000310c2: mov 0xbfbd8,r6
ram:000310c8  jarl 0x0002e752,lp
ram:000310cc  LAB_ram_000310cc: mov r29,r14
ram:000310ce  mov r14,r11
ram:000310d0  zxb r11
ram:000310d2  mov r11,r10
ram:000310d4  ld.w 0xc[sp],lp
ram:000310d8  ld.w 0x4[sp],r29
ram:000310dc  ld.w 0x8[sp],r28
ram:000310e0  addi 0x10,sp,sp
ram:000310e4  jmp [lp]
*/
