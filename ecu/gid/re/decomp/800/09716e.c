// FUN_ram_0009716e @ ram:0009716e  (190 bytes)

undefined4 * FUN_ram_0009716e(undefined4 *param_1,undefined1 param_2,undefined4 param_3)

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
ram:0009716e  add -0xc,sp
ram:00097170  st.w lp,0x8[sp]
ram:00097174  st.w r28,0x4[sp]
ram:00097178  st.w r29,0x0[sp]
ram:0009717c  mov r7,r29
ram:0009717e  zxb r29
ram:00097180  mov r8,r28
ram:00097182  cmp r0,r6
ram:00097184  bne 0x00097196
ram:00097186  movea 0x74,r0,r6
ram:0009718a  jarl 0x000b52a6,lp
ram:0009718e  mov r10,r11
ram:00097190  mov r11,r6
ram:00097192  cmp r0,r6
ram:00097194  be 0x00097218
ram:00097196  LAB_ram_00097196: mov 0xd8e20,r17
ram:0009719c  st.w r17,0x70[r6]
ram:000971a0  st.w r0,0x0[r6]
ram:000971a4  st.w r0,0x4[r6]
ram:000971a8  st.h r0,0x8[r6]
ram:000971ac  st.w r0,0xc[r6]
ram:000971b0  st.b r0,0x50[r6]
ram:000971b4  st.b r0,0x51[r6]
ram:000971b8  st.b r0,0x52[r6]
ram:000971bc  st.b r0,0x53[r6]
ram:000971c0  st.b r0,0x54[r6]
ram:000971c4  st.b r0,0x55[r6]
ram:000971c8  st.b r0,0x56[r6]
ram:000971cc  st.b r0,0x57[r6]
ram:000971d0  st.b r29,0x58[r6]
ram:000971d4  st.w r28,0x5c[r6]
ram:000971d8  st.w r0,0x60[r6]
ram:000971dc  st.w r0,0x64[r6]
ram:000971e0  st.b r0,0x68[r6]
ram:000971e4  st.b r0,0x69[r6]
ram:000971e8  st.w r0,0x24[r6]
ram:000971ec  movea 0x10,r6,r16
ram:000971f0  st.w r16,0x1c[r6]
ram:000971f4  st.w r0,0x44[r6]
ram:000971f8  movea 0x30,r6,r15
ram:000971fc  st.w r15,0x3c[r6]
ram:00097200  mov 0x0,r11
ram:00097202  LAB_ram_00097202: movea 0x6a,r6,r13
ram:00097206  mov r11,r14
ram:00097208  add r13,r14
ram:0009720a  st.b r0,0x0[r14]
ram:0009720e  add 0x1,r11
ram:00097210  zxb r11
ram:00097212  mov r11,r12
ram:00097214  cmp 0x4,r12
ram:00097216  bc 0x00097202
ram:00097218  LAB_ram_00097218: mov r6,r11
ram:0009721a  mov r11,r10
ram:0009721c  ld.w 0x8[sp],lp
ram:00097220  ld.w 0x0[sp],r29
ram:00097224  ld.w 0x4[sp],r28
ram:00097228  add 0xc,sp
ram:0009722a  jmp [lp]
*/
