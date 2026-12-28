// CMainItem_ctor @ ram:000901da  (102 bytes)

/* Constructor */

undefined4 * CMainItem_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x10), param_1 != (undefined4 *)0x0)) {
    *param_1 = &CMainItemBase_vt;
    *param_1 = &CWodItem_vt;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 5) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(undefined1 *)(param_1 + 2) = 1;
    *param_1 = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined1 *)((int)param_1 + 0xd) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000901da  add -0x4,sp
ram:000901dc  st.w lp,0x0[sp]
ram:000901e0  cmp r0,r6
ram:000901e2  bne 0x000901f4
ram:000901e4  movea 0x10,r0,r6
ram:000901e8  jarl 0x000b0a9c,lp
ram:000901ec  mov r10,r11
ram:000901ee  mov r11,r6
ram:000901f0  cmp r0,r6
ram:000901f2  be 0x00090234
ram:000901f4  LAB_ram_000901f4: mov 0xd59c4,r17
ram:000901fa  st.w r17,0x0[r6]
ram:000901fe  mov 0xd5440,r16
ram:00090204  st.w r16,0x0[r6]
ram:00090208  st.b r0,0x4[r6]
ram:0009020c  st.b r0,0x5[r6]
ram:00090210  st.h r0,0x6[r6]
ram:00090214  mov 0x1,r15
ram:00090216  st.b r15,0x8[r6]
ram:0009021a  mov 0xd5480,r14
ram:00090220  st.w r14,0x0[r6]
ram:00090224  st.b r0,0xc[r6]
ram:00090228  movea 0xc,r6,r12
ram:0009022c  addi 0x1,r12,r13
ram:00090230  st.b r0,0x0[r13]
ram:00090234  LAB_ram_00090234: mov r6,r11
ram:00090236  mov r11,r10
ram:00090238  ld.w 0x0[sp],lp
ram:0009023c  add 0x4,sp
ram:0009023e  jmp [lp]
*/
