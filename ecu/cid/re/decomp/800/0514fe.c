// CIcon_ctor @ ram:000514fe  (118 bytes)

/* accepts only the attributes 4E */

int CIcon_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x80), param_1 != 0)) {
    CIconBase_ctor(param_1);
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined1 *)(param_1 + 0x68) = 0;
    *(undefined1 *)(param_1 + 0x69) = 1;
    *(undefined1 *)(param_1 + 0x6a) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined1 *)(param_1 + 0x70) = 0;
    *(undefined1 *)(param_1 + 0xd) = 0;
    *(undefined1 *)(param_1 + 0x73) = 0;
    *(undefined1 *)(param_1 + 0x71) = 0;
    *(undefined1 *)(param_1 + 0x74) = 0;
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c7e3c;
    *(undefined1 *)(param_1 + 0x72) = 0x4e;
    *(undefined1 *)(param_1 + 0x7c) = 0;
    *(undefined1 *)(param_1 + 0x7d) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000514fe  add -0x8,sp
ram:00051500  st.w lp,0x4[sp]
ram:00051504  st.w r29,0x0[sp]
ram:00051508  mov r6,r29
ram:0005150a  cmp r0,r29
ram:0005150c  bne 0x0005151c
ram:0005150e  movea 0x80,r0,r6
ram:00051512  jarl 0x000afbec,lp
ram:00051516  mov r10,r29
ram:00051518  cmp r0,r29
ram:0005151a  be 0x00051566
ram:0005151c  LAB_ram_0005151c: mov r29,r6
ram:0005151e  jarl 0x000514aa,lp
ram:00051522  st.w r0,0x78[r29]
ram:00051526  st.b r0,0x68[r29]
ram:0005152a  mov 0x1,r16
ram:0005152c  st.b r16,0x69[r29]
ram:00051530  st.b r0,0x6a[r29]
ram:00051534  st.w r0,0x6c[r29]
ram:00051538  st.b r0,0x70[r29]
ram:0005153c  st.b r0,0xd[r29]
ram:00051540  st.b r0,0x73[r29]
ram:00051544  st.b r0,0x71[r29]
ram:00051548  st.b r0,0x74[r29]
ram:0005154c  mov 0xc7e3c,r14
ram:00051552  st.w r14,0x2c[r29]
ram:00051556  movea 0x4e,r0,r13
ram:0005155a  st.b r13,0x72[r29]
ram:0005155e  st.b r0,0x7c[r29]
ram:00051562  st.b r0,0x7d[r29]
ram:00051566  LAB_ram_00051566: mov r29,r10
ram:00051568  ld.w 0x0[sp],r29
ram:0005156c  ld.w 0x4[sp],lp
ram:00051570  add 0x8,sp
ram:00051572  jmp [lp]
*/
