// FUN_ram_00097f38 @ ram:00097f38  (190 bytes)

undefined4 * FUN_ram_00097f38(undefined4 *param_1,undefined1 param_2,undefined4 param_3)

{
  uint uVar1;
  
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b6166(0x74), param_1 != (undefined4 *)0x0)) {
    param_1[0x1c] = &DAT_ram_000da098;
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
ram:00097f38  add -0xc,sp
ram:00097f3a  st.w lp,0x8[sp]
ram:00097f3e  st.w r28,0x4[sp]
ram:00097f42  st.w r29,0x0[sp]
ram:00097f46  mov r7,r29
ram:00097f48  zxb r29
ram:00097f4a  mov r8,r28
ram:00097f4c  cmp r0,r6
ram:00097f4e  bne 0x00097f60
ram:00097f50  movea 0x74,r0,r6
ram:00097f54  jarl 0x000b6166,lp
ram:00097f58  mov r10,r11
ram:00097f5a  mov r11,r6
ram:00097f5c  cmp r0,r6
ram:00097f5e  be 0x00097fe2
ram:00097f60  LAB_ram_00097f60: mov 0xda098,r17
ram:00097f66  st.w r17,0x70[r6]
ram:00097f6a  st.w r0,0x0[r6]
ram:00097f6e  st.w r0,0x4[r6]
ram:00097f72  st.h r0,0x8[r6]
ram:00097f76  st.w r0,0xc[r6]
ram:00097f7a  st.b r0,0x50[r6]
ram:00097f7e  st.b r0,0x51[r6]
ram:00097f82  st.b r0,0x52[r6]
ram:00097f86  st.b r0,0x53[r6]
ram:00097f8a  st.b r0,0x54[r6]
ram:00097f8e  st.b r0,0x55[r6]
ram:00097f92  st.b r0,0x56[r6]
ram:00097f96  st.b r0,0x57[r6]
ram:00097f9a  st.b r29,0x58[r6]
ram:00097f9e  st.w r28,0x5c[r6]
ram:00097fa2  st.w r0,0x60[r6]
ram:00097fa6  st.w r0,0x64[r6]
ram:00097faa  st.b r0,0x68[r6]
ram:00097fae  st.b r0,0x69[r6]
ram:00097fb2  st.w r0,0x24[r6]
ram:00097fb6  movea 0x10,r6,r16
ram:00097fba  st.w r16,0x1c[r6]
ram:00097fbe  st.w r0,0x44[r6]
ram:00097fc2  movea 0x30,r6,r15
ram:00097fc6  st.w r15,0x3c[r6]
ram:00097fca  mov 0x0,r11
ram:00097fcc  LAB_ram_00097fcc: movea 0x6a,r6,r13
ram:00097fd0  mov r11,r14
ram:00097fd2  add r13,r14
ram:00097fd4  st.b r0,0x0[r14]
ram:00097fd8  add 0x1,r11
ram:00097fda  zxb r11
ram:00097fdc  mov r11,r12
ram:00097fde  cmp 0x4,r12
ram:00097fe0  bc 0x00097fcc
ram:00097fe2  LAB_ram_00097fe2: mov r6,r11
ram:00097fe4  mov r11,r10
ram:00097fe6  ld.w 0x8[sp],lp
ram:00097fea  ld.w 0x0[sp],r29
ram:00097fee  ld.w 0x4[sp],r28
ram:00097ff2  add 0xc,sp
ram:00097ff4  jmp [lp]
*/
