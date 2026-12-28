// FUN_ram_00033c7e @ ram:00033c7e  (232 bytes)

void FUN_ram_00033c7e(int param_1)

{
  undefined4 uVar1;
  char acStack_f [3];
  undefined4 uStack_c;
  
  FUN_ram_000279d4(acStack_f + 2,acStack_f);
  if (acStack_f[0] != *(char *)(param_1 + 0x11)) {
    if ((acStack_f[0] == '\0') && (*(char *)(param_1 + 0x11) == '\x01')) {
      uStack_c = FUN_ram_000a82ec();
      FUN_ram_000a9104(0x5b,&uStack_c,4);
      uVar1 = FUN_ram_000089ea();
      FUN_ram_0003a7de(0xd3,10000,uVar1);
      acStack_f[1] = 0;
      FUN_ram_000a9104(0x5f,acStack_f + 1,1);
      FUN_ram_00034294(param_1);
      FUN_ram_000120a4(0x15);
      FUN_ram_000120a4(0x12);
      FUN_ram_0002ea64(DAT_ram_01003f80,8);
      log_printf("Engine Off Time timer started");
    }
    if ((acStack_f[0] == '\x01') && (*(char *)(param_1 + 0x11) == '\0')) {
      uVar1 = FUN_ram_000089ea();
      FUN_ram_0003a9fe(0xd3,uVar1);
      FUN_ram_0002ea64(DAT_ram_01003f80,8);
      log_printf("Engine Off Time timer stopped");
    }
    *(char *)(param_1 + 0x11) = acStack_f[0];
  }
  return;
}


/* ---- disassembly ----
ram:00033c7e  add -0x10,sp
ram:00033c80  st.w lp,0xc[sp]
ram:00033c84  st.w r29,0x8[sp]
ram:00033c88  mov r6,r29
ram:00033c8a  movea 0x3,sp,r6
ram:00033c8e  movea 0x1,sp,r7
ram:00033c92  jarl 0x000279d4,lp
ram:00033c96  ld.bu 0x1[sp],r17
ram:00033c9a  ld.bu 0x11[r29],r16
ram:00033c9e  cmp r16,r17
ram:00033ca0  be 0x00033d58
ram:00033ca2  ld.bu 0x1[sp],r15
ram:00033ca6  cmp r0,r15
ram:00033ca8  bne 0x00033d1a
ram:00033caa  ld.bu 0x11[r29],r14
ram:00033cae  cmp 0x1,r14
ram:00033cb0  bne 0x00033d1a
ram:00033cb2  jarl 0x000a82ec,lp
ram:00033cb6  st.w r10,0x4[sp]
ram:00033cba  movea 0x4,sp,r7
ram:00033cbe  movea 0x5b,r0,r6
ram:00033cc2  mov 0x4,r8
ram:00033cc4  jarl 0x000a9104,lp
ram:00033cc8  jarl 0x000089ea,lp
ram:00033ccc  mov r10,r8
ram:00033cce  movea 0xd3,r0,r6
ram:00033cd2  movea 0x2710,r0,r7
ram:00033cd6  jarl 0x0003a7de,lp
ram:00033cda  st.b r0,0x2[sp]
ram:00033cde  movea 0x5f,r0,r6
ram:00033ce2  movea 0x2,sp,r7
ram:00033ce6  mov 0x1,r8
ram:00033ce8  jarl 0x000a9104,lp
ram:00033cec  mov r29,r6
ram:00033cee  jarl 0x00034294,lp
ram:00033cf2  movea 0x15,r0,r6
ram:00033cf6  jarl 0x000120a4,lp
ram:00033cfa  movea 0x12,r0,r6
ram:00033cfe  jarl 0x000120a4,lp
ram:00033d02  movhi 0x100,r0,r6
ram:00033d06  ld.w 0x3f80[r6],r6
ram:00033d0a  mov 0x8,r7
ram:00033d0c  jarl 0x0002ea64,lp
ram:00033d10  mov 0xc645c,r6
ram:00033d16  jarl 0x0002eac0,lp
ram:00033d1a  LAB_ram_00033d1a: ld.bu 0x1[sp],r13
ram:00033d1e  cmp 0x1,r13
ram:00033d20  bne 0x00033d50
ram:00033d22  ld.bu 0x11[r29],r12
ram:00033d26  cmp r0,r12
ram:00033d28  bne 0x00033d50
ram:00033d2a  jarl 0x000089ea,lp
ram:00033d2e  mov r10,r7
ram:00033d30  movea 0xd3,r0,r6
ram:00033d34  jarl 0x0003a9fe,lp
ram:00033d38  movhi 0x100,r0,r6
ram:00033d3c  ld.w 0x3f80[r6],r6
ram:00033d40  mov 0x8,r7
ram:00033d42  jarl 0x0002ea64,lp
ram:00033d46  mov 0xc647c,r6
ram:00033d4c  jarl 0x0002eac0,lp
ram:00033d50  LAB_ram_00033d50: ld.bu 0x1[sp],r11
ram:00033d54  st.b r11,0x11[r29]
ram:00033d58  LAB_ram_00033d58: ld.w 0xc[sp],lp
ram:00033d5c  ld.w 0x8[sp],r29
ram:00033d60  addi 0x10,sp,sp
ram:00033d64  jmp [lp]
*/
