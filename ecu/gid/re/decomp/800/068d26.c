// FUN_ram_00068d26 @ ram:00068d26  (216 bytes)

void FUN_ram_00068d26(undefined4 *param_1)

{
  uint uVar1;
  
  *(undefined1 *)((int)param_1 + 0x29) = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *param_1 = 2;
  if (DAT_ram_01000478 == param_1) {
    DAT_ram_01000478 = (undefined4 *)0x0;
  }
  (**(code **)(param_1[0xb] + 0xcc))((int)*(short *)(param_1[0xb] + 200) + (int)param_1);
  uVar1 = 0;
  if (param_1[2] == 0) {
    while( true ) {
      uVar1 = uVar1 & 0xff;
      if (DAT_ram_0100047f <= uVar1) break;
      if (param_1 == (undefined4 *)(&DAT_ram_01029bf4)[uVar1]) {
        FUN_ram_000685d2(&DAT_ram_01029bf4 + uVar1,&DAT_ram_01029bf8 + uVar1 * 4,
                         ((DAT_ram_0100047f - uVar1) + -1) * 4);
        DAT_ram_0100047f = DAT_ram_0100047f - 1;
      }
      uVar1 = uVar1 + 1;
    }
  }
  else {
    (**(code **)(param_1[0xb] + 0x2c))((int)*(short *)(param_1[0xb] + 0x28) + (int)param_1);
  }
  if (DAT_ram_01000480 == param_1) {
    DAT_ram_01000480 = (undefined4 *)0x0;
    *(undefined1 *)((int)param_1 + 0xd) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00068d26  add -0xc,sp
ram:00068d28  st.w lp,0x8[sp]
ram:00068d2c  st.w r28,0x4[sp]
ram:00068d30  st.w r29,0x0[sp]
ram:00068d34  mov r6,r29
ram:00068d36  st.b r0,0x29[r29]
ram:00068d3a  st.b r0,0x28[r29]
ram:00068d3e  mov 0x2,r17
ram:00068d40  st.w r17,0x0[r29]
ram:00068d44  movhi 0x100,r0,r16
ram:00068d48  ld.w 0x478[r16],r16
ram:00068d4c  cmp r29,r16
ram:00068d4e  bne 0x00068d58
ram:00068d50  movhi 0x100,r0,r1
ram:00068d54  st.w r0,0x478[r1]
ram:00068d58  LAB_ram_00068d58: ld.w 0x2c[r29],r10
ram:00068d5c  ld.h 0xc8[r10],r14
ram:00068d60  ld.w 0xcc[r10],r13
ram:00068d64  mov 0x68d70,lp
ram:00068d6a  mov r14,r6
ram:00068d6c  add r29,r6
ram:00068d6e  jmp [r13]
ram:00068d70  ld.w 0x8[r29],r28
ram:00068d74  cmp r0,r28
ram:00068d76  be 0x00068dc8
ram:00068d78  ld.w 0x2c[r29],r12
ram:00068d7c  ld.h 0x28[r12],r11
ram:00068d80  ld.w 0x2c[r12],r10
ram:00068d84  mov 0x68d90,lp
ram:00068d8a  mov r11,r6
ram:00068d8c  add r29,r6
ram:00068d8e  jmp [r10]
ram:00068d90  br 0x00068dd6
ram:00068d92  LAB_ram_00068d92: mov r28,r10
ram:00068d94  shl 0x2,r10
ram:00068d96  movhi 0x103,r10,r10
ram:00068d9a  ld.w -0x640c[r10],r14
ram:00068d9e  movea -0x640c,r10,r10
ram:00068da2  cmp r14,r29
ram:00068da4  bne 0x00068dc6
ram:00068da6  mov r10,r6
ram:00068da8  addi 0x4,r10,r7
ram:00068dac  sub r28,r11
ram:00068dae  addi -0x1,r11,r8
ram:00068db2  shl 0x2,r8
ram:00068db4  jarl 0x000685d2,lp
ram:00068db8  movhi 0x100,r0,r10
ram:00068dbc  ld.bu 0x47f[r10],r14
ram:00068dc0  add -0x1,r14
ram:00068dc2  st.b r14,0x47f[r10]
ram:00068dc6  LAB_ram_00068dc6: add 0x1,r28
ram:00068dc8  LAB_ram_00068dc8: movhi 0x100,r0,r11
ram:00068dcc  ld.bu 0x47f[r11],r11
ram:00068dd0  zxb r28
ram:00068dd2  cmp r11,r28
ram:00068dd4  bc 0x00068d92
ram:00068dd6  LAB_ram_00068dd6: movhi 0x100,r0,r11
ram:00068dda  ld.w 0x480[r11],r11
ram:00068dde  cmp r29,r11
ram:00068de0  bne 0x00068dee
ram:00068de2  movhi 0x100,r0,r1
ram:00068de6  st.w r0,0x480[r1]
ram:00068dea  st.b r0,0xd[r29]
ram:00068dee  LAB_ram_00068dee: ld.w 0x4[sp],r28
ram:00068df2  ld.w 0x0[sp],r29
ram:00068df6  ld.w 0x8[sp],lp
ram:00068dfa  add 0xc,sp
ram:00068dfc  jmp [lp]
*/
