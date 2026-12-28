// CWnd_Delete @ ram:0006763e  (216 bytes)

void CWnd_Delete(undefined4 *param_1)

{
  uint uVar1;
  
  *(undefined1 *)((int)param_1 + 0x29) = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *param_1 = 2;
  if (DAT_ram_0108085c == param_1) {
    DAT_ram_0108085c = (undefined4 *)0x0;
  }
  (**(code **)(param_1[0xb] + 0xcc))((int)*(short *)(param_1[0xb] + 200) + (int)param_1);
  uVar1 = 0;
  if (param_1[2] == 0) {
    while( true ) {
      uVar1 = uVar1 & 0xff;
      if (DAT_ram_01080863 <= uVar1) break;
      if (param_1 == (undefined4 *)(&DAT_ram_010aa260)[uVar1]) {
        Mem_Move_v(&DAT_ram_010aa260 + uVar1,&DAT_ram_010aa264 + uVar1 * 4,
                   ((DAT_ram_01080863 - uVar1) + -1) * 4);
        DAT_ram_01080863 = DAT_ram_01080863 - 1;
      }
      uVar1 = uVar1 + 1;
    }
  }
  else {
    (**(code **)(param_1[0xb] + 0x2c))((int)*(short *)(param_1[0xb] + 0x28) + (int)param_1);
  }
  if (DAT_ram_01080864 == param_1) {
    DAT_ram_01080864 = (undefined4 *)0x0;
    *(undefined1 *)((int)param_1 + 0xd) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0006763e  add -0xc,sp
ram:00067640  st.w lp,0x8[sp]
ram:00067644  st.w r28,0x4[sp]
ram:00067648  st.w r29,0x0[sp]
ram:0006764c  mov r6,r29
ram:0006764e  st.b r0,0x29[r29]
ram:00067652  st.b r0,0x28[r29]
ram:00067656  mov 0x2,r17
ram:00067658  st.w r17,0x0[r29]
ram:0006765c  movhi 0x108,r0,r16
ram:00067660  ld.w 0x85c[r16],r16
ram:00067664  cmp r29,r16
ram:00067666  bne 0x00067670
ram:00067668  movhi 0x108,r0,r1
ram:0006766c  st.w r0,0x85c[r1]
ram:00067670  LAB_ram_00067670: ld.w 0x2c[r29],r10
ram:00067674  ld.h 0xc8[r10],r14
ram:00067678  ld.w 0xcc[r10],r13
ram:0006767c  mov 0x67688,lp
ram:00067682  mov r14,r6
ram:00067684  add r29,r6
ram:00067686  jmp [r13]
ram:00067688  ld.w 0x8[r29],r28
ram:0006768c  cmp r0,r28
ram:0006768e  be 0x000676e0
ram:00067690  ld.w 0x2c[r29],r12
ram:00067694  ld.h 0x28[r12],r11
ram:00067698  ld.w 0x2c[r12],r10
ram:0006769c  mov 0x676a8,lp
ram:000676a2  mov r11,r6
ram:000676a4  add r29,r6
ram:000676a6  jmp [r10]
ram:000676a8  br 0x000676ee
ram:000676aa  LAB_ram_000676aa: mov r28,r10
ram:000676ac  shl 0x2,r10
ram:000676ae  movhi 0x10b,r10,r10
ram:000676b2  ld.w -0x5da0[r10],r14
ram:000676b6  movea -0x5da0,r10,r10
ram:000676ba  cmp r14,r29
ram:000676bc  bne 0x000676de
ram:000676be  mov r10,r6
ram:000676c0  addi 0x4,r10,r7
ram:000676c4  sub r28,r11
ram:000676c6  addi -0x1,r11,r8
ram:000676ca  shl 0x2,r8
ram:000676cc  jarl 0x00066f46,lp
ram:000676d0  movhi 0x108,r0,r10
ram:000676d4  ld.bu 0x863[r10],r14
ram:000676d8  add -0x1,r14
ram:000676da  st.b r14,0x863[r10]
ram:000676de  LAB_ram_000676de: add 0x1,r28
ram:000676e0  LAB_ram_000676e0: movhi 0x108,r0,r11
ram:000676e4  ld.bu 0x863[r11],r11
ram:000676e8  zxb r28
ram:000676ea  cmp r11,r28
ram:000676ec  bc 0x000676aa
ram:000676ee  LAB_ram_000676ee: movhi 0x108,r0,r11
ram:000676f2  ld.w 0x864[r11],r11
ram:000676f6  cmp r29,r11
ram:000676f8  bne 0x00067706
ram:000676fa  movhi 0x108,r0,r1
ram:000676fe  st.w r0,0x864[r1]
ram:00067702  st.b r0,0xd[r29]
ram:00067706  LAB_ram_00067706: ld.w 0x4[sp],r28
ram:0006770a  ld.w 0x0[sp],r29
ram:0006770e  ld.w 0x8[sp],lp
ram:00067712  add 0xc,sp
ram:00067714  jmp [lp]
*/
