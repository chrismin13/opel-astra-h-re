// FUN_ram_00068d60 @ ram:00068d60  (216 bytes)

void FUN_ram_00068d60(undefined4 *param_1)

{
  uint uVar1;
  
  *(undefined1 *)((int)param_1 + 0x29) = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *param_1 = 2;
  if (DAT_ram_0100047c == param_1) {
    DAT_ram_0100047c = (undefined4 *)0x0;
  }
  (**(code **)(param_1[0xb] + 0xcc))((int)*(short *)(param_1[0xb] + 200) + (int)param_1);
  uVar1 = 0;
  if (param_1[2] == 0) {
    while( true ) {
      uVar1 = uVar1 & 0xff;
      if (DAT_ram_01000483 <= uVar1) break;
      if (param_1 == (undefined4 *)(&DAT_ram_01029d24)[uVar1]) {
        FUN_ram_0006860c(&DAT_ram_01029d24 + uVar1,&DAT_ram_01029d28 + uVar1 * 4,
                         ((DAT_ram_01000483 - uVar1) + -1) * 4);
        DAT_ram_01000483 = DAT_ram_01000483 - 1;
      }
      uVar1 = uVar1 + 1;
    }
  }
  else {
    (**(code **)(param_1[0xb] + 0x2c))((int)*(short *)(param_1[0xb] + 0x28) + (int)param_1);
  }
  if (DAT_ram_01000484 == param_1) {
    DAT_ram_01000484 = (undefined4 *)0x0;
    *(undefined1 *)((int)param_1 + 0xd) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00068d60  add -0xc,sp
ram:00068d62  st.w lp,0x8[sp]
ram:00068d66  st.w r28,0x4[sp]
ram:00068d6a  st.w r29,0x0[sp]
ram:00068d6e  mov r6,r29
ram:00068d70  st.b r0,0x29[r29]
ram:00068d74  st.b r0,0x28[r29]
ram:00068d78  mov 0x2,r17
ram:00068d7a  st.w r17,0x0[r29]
ram:00068d7e  movhi 0x100,r0,r16
ram:00068d82  ld.w 0x47c[r16],r16
ram:00068d86  cmp r29,r16
ram:00068d88  bne 0x00068d92
ram:00068d8a  movhi 0x100,r0,r1
ram:00068d8e  st.w r0,0x47c[r1]
ram:00068d92  LAB_ram_00068d92: ld.w 0x2c[r29],r10
ram:00068d96  ld.h 0xc8[r10],r14
ram:00068d9a  ld.w 0xcc[r10],r13
ram:00068d9e  mov 0x68daa,lp
ram:00068da4  mov r14,r6
ram:00068da6  add r29,r6
ram:00068da8  jmp [r13]
ram:00068daa  ld.w 0x8[r29],r28
ram:00068dae  cmp r0,r28
ram:00068db0  be 0x00068e02
ram:00068db2  ld.w 0x2c[r29],r12
ram:00068db6  ld.h 0x28[r12],r11
ram:00068dba  ld.w 0x2c[r12],r10
ram:00068dbe  mov 0x68dca,lp
ram:00068dc4  mov r11,r6
ram:00068dc6  add r29,r6
ram:00068dc8  jmp [r10]
ram:00068dca  br 0x00068e10
ram:00068dcc  LAB_ram_00068dcc: mov r28,r10
ram:00068dce  shl 0x2,r10
ram:00068dd0  movhi 0x103,r10,r10
ram:00068dd4  ld.w -0x62dc[r10],r14
ram:00068dd8  movea -0x62dc,r10,r10
ram:00068ddc  cmp r14,r29
ram:00068dde  bne 0x00068e00
ram:00068de0  mov r10,r6
ram:00068de2  addi 0x4,r10,r7
ram:00068de6  sub r28,r11
ram:00068de8  addi -0x1,r11,r8
ram:00068dec  shl 0x2,r8
ram:00068dee  jarl 0x0006860c,lp
ram:00068df2  movhi 0x100,r0,r10
ram:00068df6  ld.bu 0x483[r10],r14
ram:00068dfa  add -0x1,r14
ram:00068dfc  st.b r14,0x483[r10]
ram:00068e00  LAB_ram_00068e00: add 0x1,r28
ram:00068e02  LAB_ram_00068e02: movhi 0x100,r0,r11
ram:00068e06  ld.bu 0x483[r11],r11
ram:00068e0a  zxb r28
ram:00068e0c  cmp r11,r28
ram:00068e0e  bc 0x00068dcc
ram:00068e10  LAB_ram_00068e10: movhi 0x100,r0,r11
ram:00068e14  ld.w 0x484[r11],r11
ram:00068e18  cmp r29,r11
ram:00068e1a  bne 0x00068e28
ram:00068e1c  movhi 0x100,r0,r1
ram:00068e20  st.w r0,0x484[r1]
ram:00068e24  st.b r0,0xd[r29]
ram:00068e28  LAB_ram_00068e28: ld.w 0x4[sp],r28
ram:00068e2c  ld.w 0x0[sp],r29
ram:00068e30  ld.w 0x8[sp],lp
ram:00068e34  add 0xc,sp
ram:00068e36  jmp [lp]
*/
