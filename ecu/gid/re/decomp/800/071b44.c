// FUN_ram_00071b44 @ ram:00071b44  (190 bytes)

undefined4 * FUN_ram_00071b44(undefined4 *param_1,undefined1 param_2,undefined4 param_3)

{
  uint uVar1;
  
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b52a6(0x74), param_1 != (undefined4 *)0x0)) {
    param_1[0x1c] = &DAT_ram_000d8e20;
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined2 *)(param_1 + 2) = 0;
    param_1[3] = 0;
    *(undefined1 *)(param_1 + 0x14) = 0;
    *(undefined1 *)((int)param_1 + 0x51) = 0;
    *(undefined1 *)((int)param_1 + 0x52) = 0;
    *(undefined1 *)((int)param_1 + 0x53) = 0;
    *(undefined1 *)(param_1 + 0x15) = 0;
    *(undefined1 *)((int)param_1 + 0x55) = 0;
    *(undefined1 *)((int)param_1 + 0x56) = 0;
    *(undefined1 *)((int)param_1 + 0x57) = 0;
    *(undefined1 *)(param_1 + 0x16) = param_2;
    param_1[0x17] = param_3;
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    *(undefined1 *)(param_1 + 0x1a) = 0;
    *(undefined1 *)((int)param_1 + 0x69) = 0;
    param_1[9] = 0;
    param_1[7] = param_1 + 4;
    param_1[0x11] = 0;
    param_1[0xf] = param_1 + 0xc;
    uVar1 = 0;
    do {
      *(undefined1 *)((int)param_1 + uVar1 + 0x6a) = 0;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 4);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00071b44  add -0xc,sp
ram:00071b46  st.w lp,0x8[sp]
ram:00071b4a  st.w r28,0x4[sp]
ram:00071b4e  st.w r29,0x0[sp]
ram:00071b52  mov r7,r29
ram:00071b54  zxb r29
ram:00071b56  mov r8,r28
ram:00071b58  cmp r0,r6
ram:00071b5a  bne 0x00071b6c
ram:00071b5c  movea 0x74,r0,r6
ram:00071b60  jarl 0x000b52a6,lp
ram:00071b64  mov r10,r11
ram:00071b66  mov r11,r6
ram:00071b68  cmp r0,r6
ram:00071b6a  be 0x00071bee
ram:00071b6c  LAB_ram_00071b6c: mov 0xd8e20,r17
ram:00071b72  st.w r17,0x70[r6]
ram:00071b76  st.w r0,0x0[r6]
ram:00071b7a  st.w r0,0x4[r6]
ram:00071b7e  st.h r0,0x8[r6]
ram:00071b82  st.w r0,0xc[r6]
ram:00071b86  st.b r0,0x50[r6]
ram:00071b8a  st.b r0,0x51[r6]
ram:00071b8e  st.b r0,0x52[r6]
ram:00071b92  st.b r0,0x53[r6]
ram:00071b96  st.b r0,0x54[r6]
ram:00071b9a  st.b r0,0x55[r6]
ram:00071b9e  st.b r0,0x56[r6]
ram:00071ba2  st.b r0,0x57[r6]
ram:00071ba6  st.b r29,0x58[r6]
ram:00071baa  st.w r28,0x5c[r6]
ram:00071bae  st.w r0,0x60[r6]
ram:00071bb2  st.w r0,0x64[r6]
ram:00071bb6  st.b r0,0x68[r6]
ram:00071bba  st.b r0,0x69[r6]
ram:00071bbe  st.w r0,0x24[r6]
ram:00071bc2  movea 0x10,r6,r16
ram:00071bc6  st.w r16,0x1c[r6]
ram:00071bca  st.w r0,0x44[r6]
ram:00071bce  movea 0x30,r6,r15
ram:00071bd2  st.w r15,0x3c[r6]
ram:00071bd6  mov 0x0,r11
ram:00071bd8  LAB_ram_00071bd8: movea 0x6a,r6,r13
ram:00071bdc  mov r11,r14
ram:00071bde  add r13,r14
ram:00071be0  st.b r0,0x0[r14]
ram:00071be4  add 0x1,r11
ram:00071be6  zxb r11
ram:00071be8  mov r11,r12
ram:00071bea  cmp 0x4,r12
ram:00071bec  bc 0x00071bd8
ram:00071bee  LAB_ram_00071bee: mov r6,r11
ram:00071bf0  mov r11,r10
ram:00071bf2  ld.w 0x8[sp],lp
ram:00071bf6  ld.w 0x0[sp],r29
ram:00071bfa  ld.w 0x4[sp],r28
ram:00071bfe  add 0xc,sp
ram:00071c00  jmp [lp]
*/
