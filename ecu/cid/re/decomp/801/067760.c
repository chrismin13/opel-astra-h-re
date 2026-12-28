// CWnd_Delete @ ram:00067760  (216 bytes)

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
      if (param_1 == (undefined4 *)(&DAT_ram_010aa38c)[uVar1]) {
        Mem_Move_v(&DAT_ram_010aa38c + uVar1,&DAT_ram_010aa390 + uVar1 * 4,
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
ram:00067760  add -0xc,sp
ram:00067762  st.w lp,0x8[sp]
ram:00067766  st.w r28,0x4[sp]
ram:0006776a  st.w r29,0x0[sp]
ram:0006776e  mov r6,r29
ram:00067770  st.b r0,0x29[r29]
ram:00067774  st.b r0,0x28[r29]
ram:00067778  mov 0x2,r17
ram:0006777a  st.w r17,0x0[r29]
ram:0006777e  movhi 0x108,r0,r16
ram:00067782  ld.w 0x85c[r16],r16
ram:00067786  cmp r29,r16
ram:00067788  bne 0x00067792
ram:0006778a  movhi 0x108,r0,r1
ram:0006778e  st.w r0,0x85c[r1]
ram:00067792  LAB_ram_00067792: ld.w 0x2c[r29],r10
ram:00067796  ld.h 0xc8[r10],r14
ram:0006779a  ld.w 0xcc[r10],r13
ram:0006779e  mov 0x677aa,lp
ram:000677a4  mov r14,r6
ram:000677a6  add r29,r6
ram:000677a8  jmp [r13]
ram:000677aa  ld.w 0x8[r29],r28
ram:000677ae  cmp r0,r28
ram:000677b0  be 0x00067802
ram:000677b2  ld.w 0x2c[r29],r12
ram:000677b6  ld.h 0x28[r12],r11
ram:000677ba  ld.w 0x2c[r12],r10
ram:000677be  mov 0x677ca,lp
ram:000677c4  mov r11,r6
ram:000677c6  add r29,r6
ram:000677c8  jmp [r10]
ram:000677ca  br 0x00067810
ram:000677cc  LAB_ram_000677cc: mov r28,r10
ram:000677ce  shl 0x2,r10
ram:000677d0  movhi 0x10b,r10,r10
ram:000677d4  ld.w -0x5c74[r10],r14
ram:000677d8  movea -0x5c74,r10,r10
ram:000677dc  cmp r14,r29
ram:000677de  bne 0x00067800
ram:000677e0  mov r10,r6
ram:000677e2  addi 0x4,r10,r7
ram:000677e6  sub r28,r11
ram:000677e8  addi -0x1,r11,r8
ram:000677ec  shl 0x2,r8
ram:000677ee  jarl 0x00067068,lp
ram:000677f2  movhi 0x108,r0,r10
ram:000677f6  ld.bu 0x863[r10],r14
ram:000677fa  add -0x1,r14
ram:000677fc  st.b r14,0x863[r10]
ram:00067800  LAB_ram_00067800: add 0x1,r28
ram:00067802  LAB_ram_00067802: movhi 0x108,r0,r11
ram:00067806  ld.bu 0x863[r11],r11
ram:0006780a  zxb r28
ram:0006780c  cmp r11,r28
ram:0006780e  bc 0x000677cc
ram:00067810  LAB_ram_00067810: movhi 0x108,r0,r11
ram:00067814  ld.w 0x864[r11],r11
ram:00067818  cmp r29,r11
ram:0006781a  bne 0x00067828
ram:0006781c  movhi 0x108,r0,r1
ram:00067820  st.w r0,0x864[r1]
ram:00067824  st.b r0,0xd[r29]
ram:00067828  LAB_ram_00067828: ld.w 0x4[sp],r28
ram:0006782c  ld.w 0x0[sp],r29
ram:00067830  ld.w 0x8[sp],lp
ram:00067834  add 0xc,sp
ram:00067836  jmp [lp]
*/
