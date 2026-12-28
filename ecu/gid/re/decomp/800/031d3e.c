// FUN_ram_00031d3e @ ram:00031d3e  (308 bytes)

bool FUN_ram_00031d3e(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  
  bVar5 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("DbgInfo: DbgInfo text\r\n");
      shell_print(" text - memory allocation for text\r\n");
      bVar5 = true;
    }
    else if (param_1 == 2) {
      FUN_ram_000bd5f2(param_2,&DAT_ram_000c4ae4);
      bVar5 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000bd5f2(param_2,"DbgInfo");
    bVar5 = true;
  }
  else if (param_1 == 4) {
    iVar1 = FUN_ram_000bd606(param_2,"dbginfo");
    bVar5 = iVar1 == 0;
  }
  else if ((param_1 == 5) &&
          (iVar1 = FUN_ram_000bd606(&DAT_ram_000c4ae8,&DAT_ram_01045b0f), iVar1 == 0)) {
    uVar2 = FUN_ram_0003927c();
    uVar3 = FUN_ram_0003928c();
    uVar4 = FUN_ram_0003929c();
    shell_print("String usage info:\r\n");
    FUN_ram_000bcaae(&DAT_ram_01046007,"Max segments allocated    : %d\r\n",uVar2);
    shell_print(&DAT_ram_01046007);
    FUN_ram_000bcaae(&DAT_ram_01046007,"Current segments allocated: %d\r\n",uVar3);
    shell_print(&DAT_ram_01046007);
    FUN_ram_000bcaae(&DAT_ram_01046007,"Segment Limit             : %d\r\n",uVar4);
    shell_print(&DAT_ram_01046007);
    bVar5 = true;
  }
  return bVar5;
}


/* ---- disassembly ----
ram:00031d3e  add -0x10,sp
ram:00031d40  st.w lp,0xc[sp]
ram:00031d44  st.w r27,0x8[sp]
ram:00031d48  st.w r28,0x4[sp]
ram:00031d4c  st.w r29,0x0[sp]
ram:00031d50  mov r7,r11
ram:00031d52  mov 0x0,r29
ram:00031d54  mov r6,r10
ram:00031d56  cmp 0x3,r10
ram:00031d58  bnc 0x00031d64
ram:00031d5a  cmp r0,r10
ram:00031d5c  be 0x00031da8
ram:00031d5e  cmp 0x2,r10
ram:00031d60  be 0x00031d98
ram:00031d62  br 0x00031e54
ram:00031d64  LAB_ram_00031d64: cmp 0x4,r10
ram:00031d66  bc 0x00031d70
ram:00031d68  be 0x00031d80
ram:00031d6a  cmp 0x5,r10
ram:00031d6c  be 0x00031dc0
ram:00031d6e  br 0x00031e54
ram:00031d70  LAB_ram_00031d70: mov r11,r6
ram:00031d72  mov 0xc4ad4,r7
ram:00031d78  jarl 0x000bd5f2,lp
ram:00031d7c  mov 0x1,r29
ram:00031d7e  br 0x00031e54
ram:00031d80  LAB_ram_00031d80: mov r11,r6
ram:00031d82  mov 0xc4adc,r7
ram:00031d88  jarl 0x000bd606,lp
ram:00031d8c  mov r10,r11
ram:00031d8e  cmp r0,r11
ram:00031d90  setfe r11
ram:00031d94  mov r11,r29
ram:00031d96  br 0x00031e54
ram:00031d98  LAB_ram_00031d98: mov r11,r6
ram:00031d9a  mov 0xc4ae4,r7
ram:00031da0  jarl 0x000bd5f2,lp
ram:00031da4  mov 0x1,r29
ram:00031da6  br 0x00031e54
ram:00031da8  LAB_ram_00031da8: mov 0xc4af0,r6
ram:00031dae  jarl 0x0002f284,lp
ram:00031db2  mov 0xc4b08,r6
ram:00031db8  jarl 0x0002f284,lp
ram:00031dbc  mov 0x1,r29
ram:00031dbe  br 0x00031e54
ram:00031dc0  LAB_ram_00031dc0: mov 0x1045abf,r16
ram:00031dc6  addi 0x50,r16,r17
ram:00031dca  mov r17,r7
ram:00031dcc  mov 0xc4ae8,r6
ram:00031dd2  jarl 0x000bd606,lp
ram:00031dd6  mov r10,r11
ram:00031dd8  cmp r0,r11
ram:00031dda  bne 0x00031e54
ram:00031ddc  jarl 0x0003927c,lp
ram:00031de0  mov r10,r29
ram:00031de2  jarl 0x0003928c,lp
ram:00031de6  mov r10,r28
ram:00031de8  jarl 0x0003929c,lp
ram:00031dec  mov r10,r27
ram:00031dee  mov 0xc4b30,r6
ram:00031df4  jarl 0x0002f284,lp
ram:00031df8  mov r29,r15
ram:00031dfa  mov r15,r8
ram:00031dfc  mov 0x1046007,r6
ram:00031e02  mov 0xc4b48,r7
ram:00031e08  jarl 0x000bcaae,lp
ram:00031e0c  mov 0x1046007,r6
ram:00031e12  jarl 0x0002f284,lp
ram:00031e16  mov r28,r14
ram:00031e18  mov r14,r8
ram:00031e1a  mov 0x1046007,r6
ram:00031e20  mov 0xc4b6c,r7
ram:00031e26  jarl 0x000bcaae,lp
ram:00031e2a  mov 0x1046007,r6
ram:00031e30  jarl 0x0002f284,lp
ram:00031e34  mov r27,r13
ram:00031e36  mov r13,r8
ram:00031e38  mov 0x1046007,r6
ram:00031e3e  mov 0xc4b90,r7
ram:00031e44  jarl 0x000bcaae,lp
ram:00031e48  mov 0x1046007,r6
ram:00031e4e  jarl 0x0002f284,lp
ram:00031e52  mov 0x1,r29
ram:00031e54  LAB_ram_00031e54: mov r29,r12
ram:00031e56  mov r12,r11
ram:00031e58  zxb r11
ram:00031e5a  mov r11,r10
ram:00031e5c  ld.w 0xc[sp],lp
ram:00031e60  ld.w 0x0[sp],r29
ram:00031e64  ld.w 0x4[sp],r28
ram:00031e68  ld.w 0x8[sp],r27
ram:00031e6c  addi 0x10,sp,sp
ram:00031e70  jmp [lp]
*/
