// FUN_ram_00087e38 @ ram:00087e38  (190 bytes)

undefined4 * FUN_ram_00087e38(undefined4 *param_1,undefined1 param_2,undefined4 param_3)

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
ram:00087e38  add -0xc,sp
ram:00087e3a  st.w lp,0x8[sp]
ram:00087e3e  st.w r28,0x4[sp]
ram:00087e42  st.w r29,0x0[sp]
ram:00087e46  mov r7,r29
ram:00087e48  zxb r29
ram:00087e4a  mov r8,r28
ram:00087e4c  cmp r0,r6
ram:00087e4e  bne 0x00087e60
ram:00087e50  movea 0x74,r0,r6
ram:00087e54  jarl 0x000b6166,lp
ram:00087e58  mov r10,r11
ram:00087e5a  mov r11,r6
ram:00087e5c  cmp r0,r6
ram:00087e5e  be 0x00087ee2
ram:00087e60  LAB_ram_00087e60: mov 0xda098,r17
ram:00087e66  st.w r17,0x70[r6]
ram:00087e6a  st.w r0,0x0[r6]
ram:00087e6e  st.w r0,0x4[r6]
ram:00087e72  st.h r0,0x8[r6]
ram:00087e76  st.w r0,0xc[r6]
ram:00087e7a  st.b r0,0x50[r6]
ram:00087e7e  st.b r0,0x51[r6]
ram:00087e82  st.b r0,0x52[r6]
ram:00087e86  st.b r0,0x53[r6]
ram:00087e8a  st.b r0,0x54[r6]
ram:00087e8e  st.b r0,0x55[r6]
ram:00087e92  st.b r0,0x56[r6]
ram:00087e96  st.b r0,0x57[r6]
ram:00087e9a  st.b r29,0x58[r6]
ram:00087e9e  st.w r28,0x5c[r6]
ram:00087ea2  st.w r0,0x60[r6]
ram:00087ea6  st.w r0,0x64[r6]
ram:00087eaa  st.b r0,0x68[r6]
ram:00087eae  st.b r0,0x69[r6]
ram:00087eb2  st.w r0,0x24[r6]
ram:00087eb6  movea 0x10,r6,r16
ram:00087eba  st.w r16,0x1c[r6]
ram:00087ebe  st.w r0,0x44[r6]
ram:00087ec2  movea 0x30,r6,r15
ram:00087ec6  st.w r15,0x3c[r6]
ram:00087eca  mov 0x0,r11
ram:00087ecc  LAB_ram_00087ecc: movea 0x6a,r6,r13
ram:00087ed0  mov r11,r14
ram:00087ed2  add r13,r14
ram:00087ed4  st.b r0,0x0[r14]
ram:00087ed8  add 0x1,r11
ram:00087eda  zxb r11
ram:00087edc  mov r11,r12
ram:00087ede  cmp 0x4,r12
ram:00087ee0  bc 0x00087ecc
ram:00087ee2  LAB_ram_00087ee2: mov r6,r11
ram:00087ee4  mov r11,r10
ram:00087ee6  ld.w 0x8[sp],lp
ram:00087eea  ld.w 0x0[sp],r29
ram:00087eee  ld.w 0x4[sp],r28
ram:00087ef2  add 0xc,sp
ram:00087ef4  jmp [lp]
*/
