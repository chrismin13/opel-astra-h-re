// FUN_ram_00031a08 @ ram:00031a08  (290 bytes)

undefined4 FUN_ram_00031a08(uint param_1,undefined4 param_2)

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
      FUN_ram_000bd5f2(param_2,&DAT_ram_000c4714);
      uVar2 = 1;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000bd5f2(param_2,"adconverter");
    uVar2 = 1;
  }
  else if (param_1 == 4) {
    uVar2 = 1;
    iVar1 = FUN_ram_000bd606(param_2,"adconverter");
    if ((iVar1 != 0) && (iVar1 = FUN_ram_000bd606(param_2,&DAT_ram_000c4710), iVar1 != 0)) {
      uVar2 = 0;
    }
  }
  else if (param_1 == 5) {
    iVar1 = FUN_ram_000bd606("battvolt",&DAT_ram_01045b0f);
    if (iVar1 == 0) {
      FUN_ram_000235aa(&uStack_e);
      uVar2 = FUN_ram_0002f10c();
      FUN_ram_000bcaae(uVar2,"extern 30 volt:\t%d.%d volt\r\n",uStack_e / 100,(uint)uStack_e % 100);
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
ram:00031a08  add -0x10,sp
ram:00031a0a  st.w lp,0xc[sp]
ram:00031a0e  st.w r28,0x8[sp]
ram:00031a12  st.w r29,0x4[sp]
ram:00031a16  mov r7,r28
ram:00031a18  mov 0x0,r29
ram:00031a1a  mov r6,r10
ram:00031a1c  cmp 0x3,r10
ram:00031a1e  bnc 0x00031a2a
ram:00031a20  cmp r0,r10
ram:00031a22  be 0x00031a86
ram:00031a24  cmp 0x2,r10
ram:00031a26  be 0x00031a76
ram:00031a28  br 0x00031b10
ram:00031a2a  LAB_ram_00031a2a: cmp 0x4,r10
ram:00031a2c  bc 0x00031a36
ram:00031a2e  be 0x00031a46
ram:00031a30  cmp 0x5,r10
ram:00031a32  be 0x00031aa8
ram:00031a34  br 0x00031b10
ram:00031a36  LAB_ram_00031a36: mov r28,r6
ram:00031a38  mov 0xc4718,r7
ram:00031a3e  jarl 0x000bd5f2,lp
ram:00031a42  mov 0x1,r29
ram:00031a44  br 0x00031b10
ram:00031a46  LAB_ram_00031a46: mov 0x1,r29
ram:00031a48  mov r28,r6
ram:00031a4a  mov 0xc4718,r7
ram:00031a50  jarl 0x000bd606,lp
ram:00031a54  mov r10,r11
ram:00031a56  cmp r0,r11
ram:00031a58  be 0x00031a6e
ram:00031a5a  mov r28,r6
ram:00031a5c  mov 0xc4710,r7
ram:00031a62  jarl 0x000bd606,lp
ram:00031a66  mov r10,r11
ram:00031a68  cmp r0,r11
ram:00031a6a  be 0x00031a6e
ram:00031a6c  mov 0x0,r29
ram:00031a6e  LAB_ram_00031a6e: mov r29,r17
ram:00031a70  zxb r17
ram:00031a72  mov r17,r29
ram:00031a74  br 0x00031b10
ram:00031a76  LAB_ram_00031a76: mov r28,r6
ram:00031a78  mov 0xc4714,r7
ram:00031a7e  jarl 0x000bd5f2,lp
ram:00031a82  mov 0x1,r29
ram:00031a84  br 0x00031b10
ram:00031a86  LAB_ram_00031a86: mov 0xc4724,r6
ram:00031a8c  jarl 0x0002f284,lp
ram:00031a90  mov 0xc4750,r6
ram:00031a96  jarl 0x0002f284,lp
ram:00031a9a  mov 0xc4760,r6
ram:00031aa0  jarl 0x0002f284,lp
ram:00031aa4  mov 0x1,r29
ram:00031aa6  br 0x00031b10
ram:00031aa8  LAB_ram_00031aa8: mov 0x1045abf,r15
ram:00031aae  addi 0x50,r15,r16
ram:00031ab2  mov r16,r7
ram:00031ab4  mov 0xc4798,r6
ram:00031aba  jarl 0x000bd606,lp
ram:00031abe  cmp r0,r10
ram:00031ac0  bne 0x00031b06
ram:00031ac2  movea 0x2,sp,r6
ram:00031ac6  jarl 0x000235aa,lp
ram:00031aca  jarl 0x0002f10c,lp
ram:00031ace  mov r10,r29
ram:00031ad0  mov r29,r6
ram:00031ad2  movea 0x64,r0,r13
ram:00031ad6  ld.hu 0x2[sp],r11
ram:00031ada  mov r11,r12
ram:00031adc  divh r13,r12
ram:00031ade  mov r12,r14
ram:00031ae0  mov r14,r8
ram:00031ae2  movea 0x64,r0,r17
ram:00031ae6  ld.hu 0x2[sp],r15
ram:00031aea  mov r15,r16
ram:00031aec  divh r17,r16,r10
ram:00031af0  mov r10,r9
ram:00031af2  mov 0xc47a4,r7
ram:00031af8  jarl 0x000bcaae,lp
ram:00031afc  mov r29,r6
ram:00031afe  jarl 0x0002f284,lp
ram:00031b02  mov 0x1,r29
ram:00031b04  br 0x00031b10
ram:00031b06  LAB_ram_00031b06: mov 0xc47c4,r6
ram:00031b0c  jarl 0x0002f284,lp
ram:00031b10  LAB_ram_00031b10: mov r29,r14
ram:00031b12  mov r14,r11
ram:00031b14  zxb r11
ram:00031b16  mov r11,r10
ram:00031b18  ld.w 0xc[sp],lp
ram:00031b1c  ld.w 0x4[sp],r29
ram:00031b20  ld.w 0x8[sp],r28
ram:00031b24  addi 0x10,sp,sp
ram:00031b28  jmp [lp]
*/
