// FUN_ram_000b8d7a @ ram:000b8d7a  (200 bytes)

void FUN_ram_000b8d7a(int param_1,int param_2,undefined4 param_3,byte *param_4,int param_5,
                     int param_6,undefined1 *param_7)

{
  byte bVar1;
  bool bVar2;
  
  if ((DAT_ram_01045dd8 & 3) == 0) {
    do {
      bVar1 = *param_4;
      param_4 = param_4 + 1;
      *param_7 = *(undefined1 *)((uint)bVar1 + param_6);
      param_7 = param_7 + 1;
      bVar2 = param_5 != 1;
      param_5 = param_5 + -1;
    } while (bVar2);
  }
  else if ((DAT_ram_01045dd8 & 3) == 2) {
    do {
      if ((*param_4 != 0) && (*param_7 = *(undefined1 *)((uint)*param_4 + param_6), param_1 != 0)) {
        (*(code *)**(undefined4 **)(param_1 + 8))(param_1,param_2,param_3);
      }
      param_2 = param_2 + 1;
      param_7 = param_7 + 1;
      param_4 = param_4 + 1;
      bVar2 = param_5 != 1;
      param_5 = param_5 + -1;
    } while (bVar2);
  }
  return;
}


/* ---- disassembly ----
ram:000b8d7a  addi -0x20,sp,sp
ram:000b8d7e  st.w lp,0x1c[sp]
ram:000b8d82  st.w r26,0xc[sp]
ram:000b8d86  mov r6,r26
ram:000b8d88  st.w r25,0x10[sp]
ram:000b8d8c  mov r7,r25
ram:000b8d8e  st.w r23,0x18[sp]
ram:000b8d92  mov r8,r23
ram:000b8d94  st.w r29,0x0[sp]
ram:000b8d98  mov r9,r29
ram:000b8d9a  st.w r24,0x14[sp]
ram:000b8d9e  st.w r27,0x8[sp]
ram:000b8da2  st.w r28,0x4[sp]
ram:000b8da6  movhi 0x104,r0,r17
ram:000b8daa  ld.b 0x5dd8[r17],r17
ram:000b8dae  ld.w 0x20[sp],r28
ram:000b8db2  ld.w 0x24[sp],r24
ram:000b8db6  ld.w 0x28[sp],r27
ram:000b8dba  andi 0x3,r17,r15
ram:000b8dbe  be 0x000b8dc6
ram:000b8dc0  cmp 0x2,r15
ram:000b8dc2  be 0x000b8de2
ram:000b8dc4  br 0x000b8e1c
ram:000b8dc6  LAB_ram_000b8dc6: ld.b 0x0[r29],r13
ram:000b8dca  andi 0xff,r13,r13
ram:000b8dce  add r24,r13
ram:000b8dd0  ld.b 0x0[r13],r12
ram:000b8dd4  add 0x1,r29
ram:000b8dd6  st.b r12,0x0[r27]
ram:000b8dda  add 0x1,r27
ram:000b8ddc  add -0x1,r28
ram:000b8dde  bne 0x000b8dc6
ram:000b8de0  br 0x000b8e1c
ram:000b8de2  LAB_ram_000b8de2: ld.b 0x0[r29],r10
ram:000b8de6  andi 0xff,r10,r10
ram:000b8dea  be 0x000b8e12
ram:000b8dec  add r24,r10
ram:000b8dee  ld.b 0x0[r10],r17
ram:000b8df2  cmp r0,r26
ram:000b8df4  st.b r17,0x0[r27]
ram:000b8df8  be 0x000b8e12
ram:000b8dfa  ld.w 0x8[r26],r16
ram:000b8dfe  mov r25,r7
ram:000b8e00  mov r26,r6
ram:000b8e02  ld.w 0x0[r16],r16
ram:000b8e06  movhi 0xc,r0,lp
ram:000b8e0a  movea -0x71ee,lp,lp
ram:000b8e0e  mov r23,r8
ram:000b8e10  jmp [r16]
ram:000b8e12  LAB_ram_000b8e12: add 0x1,r25
ram:000b8e14  add 0x1,r27
ram:000b8e16  add 0x1,r29
ram:000b8e18  add -0x1,r28
ram:000b8e1a  bne 0x000b8de2
ram:000b8e1c  LAB_ram_000b8e1c: ld.w 0x18[sp],r23
ram:000b8e20  ld.w 0x14[sp],r24
ram:000b8e24  ld.w 0x10[sp],r25
ram:000b8e28  ld.w 0xc[sp],r26
ram:000b8e2c  ld.w 0x8[sp],r27
ram:000b8e30  ld.w 0x4[sp],r28
ram:000b8e34  ld.w 0x0[sp],r29
ram:000b8e38  ld.w 0x1c[sp],lp
ram:000b8e3c  addi 0x20,sp,sp
ram:000b8e40  jmp [lp]
*/
