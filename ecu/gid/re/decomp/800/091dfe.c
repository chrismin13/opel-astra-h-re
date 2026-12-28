// FUN_ram_00091dfe @ ram:00091dfe  (190 bytes)

undefined4 * FUN_ram_00091dfe(undefined4 *param_1,undefined1 param_2,undefined4 param_3)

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
ram:00091dfe  add -0xc,sp
ram:00091e00  st.w lp,0x8[sp]
ram:00091e04  st.w r28,0x4[sp]
ram:00091e08  st.w r29,0x0[sp]
ram:00091e0c  mov r7,r29
ram:00091e0e  zxb r29
ram:00091e10  mov r8,r28
ram:00091e12  cmp r0,r6
ram:00091e14  bne 0x00091e26
ram:00091e16  movea 0x74,r0,r6
ram:00091e1a  jarl 0x000b52a6,lp
ram:00091e1e  mov r10,r11
ram:00091e20  mov r11,r6
ram:00091e22  cmp r0,r6
ram:00091e24  be 0x00091ea8
ram:00091e26  LAB_ram_00091e26: mov 0xd8e20,r17
ram:00091e2c  st.w r17,0x70[r6]
ram:00091e30  st.w r0,0x0[r6]
ram:00091e34  st.w r0,0x4[r6]
ram:00091e38  st.h r0,0x8[r6]
ram:00091e3c  st.w r0,0xc[r6]
ram:00091e40  st.b r0,0x50[r6]
ram:00091e44  st.b r0,0x51[r6]
ram:00091e48  st.b r0,0x52[r6]
ram:00091e4c  st.b r0,0x53[r6]
ram:00091e50  st.b r0,0x54[r6]
ram:00091e54  st.b r0,0x55[r6]
ram:00091e58  st.b r0,0x56[r6]
ram:00091e5c  st.b r0,0x57[r6]
ram:00091e60  st.b r29,0x58[r6]
ram:00091e64  st.w r28,0x5c[r6]
ram:00091e68  st.w r0,0x60[r6]
ram:00091e6c  st.w r0,0x64[r6]
ram:00091e70  st.b r0,0x68[r6]
ram:00091e74  st.b r0,0x69[r6]
ram:00091e78  st.w r0,0x24[r6]
ram:00091e7c  movea 0x10,r6,r16
ram:00091e80  st.w r16,0x1c[r6]
ram:00091e84  st.w r0,0x44[r6]
ram:00091e88  movea 0x30,r6,r15
ram:00091e8c  st.w r15,0x3c[r6]
ram:00091e90  mov 0x0,r11
ram:00091e92  LAB_ram_00091e92: movea 0x6a,r6,r13
ram:00091e96  mov r11,r14
ram:00091e98  add r13,r14
ram:00091e9a  st.b r0,0x0[r14]
ram:00091e9e  add 0x1,r11
ram:00091ea0  zxb r11
ram:00091ea2  mov r11,r12
ram:00091ea4  cmp 0x4,r12
ram:00091ea6  bc 0x00091e92
ram:00091ea8  LAB_ram_00091ea8: mov r6,r11
ram:00091eaa  mov r11,r10
ram:00091eac  ld.w 0x8[sp],lp
ram:00091eb0  ld.w 0x0[sp],r29
ram:00091eb4  ld.w 0x4[sp],r28
ram:00091eb8  add 0xc,sp
ram:00091eba  jmp [lp]
*/
