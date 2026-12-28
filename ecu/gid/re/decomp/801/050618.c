// FUN_ram_00050618 @ ram:00050618  (328 bytes)

undefined4 * FUN_ram_00050618(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b6166(0x178fc), param_1 != (undefined4 *)0x0)) {
    *param_1 = &DAT_ram_000cee40;
    FUN_ram_0004ffba(param_1 + 1);
    FUN_ram_00050048(param_1 + 0x13ed);
    FUN_ram_000500d2(param_1 + 0x15eb);
    FUN_ram_00050160(param_1 + 0x271b);
    FUN_ram_000501ee(param_1 + 0x316b);
    FUN_ram_0005027c(param_1 + 0x410b);
    FUN_ram_00050304(param_1 + 0x416b);
    FUN_ram_00050390(param_1 + 0x4858);
    FUN_ram_0005041c(param_1 + 0x4e16);
    FUN_ram_000504a8(param_1 + 0x51fe);
    FUN_ram_00050536(param_1 + 0x55de);
    FUN_ram_000505c0(param_1 + 0x5606);
    FUN_ram_00060b8a(param_1 + 0x56d2);
    FUN_ram_0004fd80(param_1 + 0x5705);
    FUN_ram_0005fbe4(param_1 + 0x5bd6);
    FUN_ram_0005b556(param_1 + 0x5be6);
    FUN_ram_0005b556(param_1 + 0x5c48);
    FUN_ram_0005b556(param_1 + 0x5caa);
    FUN_ram_0005b556(param_1 + 0x5d0c);
    FUN_ram_0005b556(param_1 + 0x5d6e);
    FUN_ram_0005b556(param_1 + 0x5dd0);
    *(undefined1 *)(param_1 + 0x5704) = 0;
    *(undefined2 *)(param_1 + 0x5e32) = 0x25c0;
    *(undefined2 *)((int)param_1 + 0x178ca) = 0x20;
    *(undefined2 *)(param_1 + 0x5e33) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00050618  add -0x8,sp
ram:0005061a  st.w lp,0x4[sp]
ram:0005061e  st.w r29,0x0[sp]
ram:00050622  mov r6,r29
ram:00050624  cmp r0,r29
ram:00050626  bne 0x0005063c
ram:00050628  mov 0x178fc,r6
ram:0005062e  jarl 0x000b6166,lp
ram:00050632  mov r10,r29
ram:00050634  cmp r0,r29
ram:00050636  bne 0x0005063c
ram:00050638  jr 0x00050752
ram:0005063c  LAB_ram_0005063c: mov 0xcee40,r16
ram:00050642  st.w r16,0x0[r29]
ram:00050646  movea 0x4,r29,r6
ram:0005064a  jarl 0x0004ffba,lp
ram:0005064e  movea 0x4fb4,r29,r6
ram:00050652  jarl 0x00050048,lp
ram:00050656  movea 0x57ac,r29,r6
ram:0005065a  jarl 0x000500d2,lp
ram:0005065e  movhi 0x1,r29,r6
ram:00050662  movea -0x6394,r6,r6
ram:00050666  jarl 0x00050160,lp
ram:0005066a  movhi 0x1,r29,r6
ram:0005066e  movea -0x3a54,r6,r6
ram:00050672  jarl 0x000501ee,lp
ram:00050676  movhi 0x1,r29,r6
ram:0005067a  movea 0x42c,r6,r6
ram:0005067e  jarl 0x0005027c,lp
ram:00050682  movhi 0x1,r29,r6
ram:00050686  movea 0x5ac,r6,r6
ram:0005068a  jarl 0x00050304,lp
ram:0005068e  movhi 0x1,r29,r6
ram:00050692  movea 0x2160,r6,r6
ram:00050696  jarl 0x00050390,lp
ram:0005069a  movhi 0x1,r29,r6
ram:0005069e  movea 0x3858,r6,r6
ram:000506a2  jarl 0x0005041c,lp
ram:000506a6  movhi 0x1,r29,r6
ram:000506aa  movea 0x47f8,r6,r6
ram:000506ae  jarl 0x000504a8,lp
ram:000506b2  movhi 0x1,r29,r6
ram:000506b6  movea 0x5778,r6,r6
ram:000506ba  jarl 0x00050536,lp
ram:000506be  movhi 0x1,r29,r6
ram:000506c2  movea 0x5818,r6,r6
ram:000506c6  jarl 0x000505c0,lp
ram:000506ca  movhi 0x1,r29,r6
ram:000506ce  movea 0x5b48,r6,r6
ram:000506d2  jarl 0x00060b8a,lp
ram:000506d6  movhi 0x1,r29,r6
ram:000506da  movea 0x5c14,r6,r6
ram:000506de  jarl 0x0004fd80,lp
ram:000506e2  movhi 0x1,r29,r6
ram:000506e6  movea 0x6f58,r6,r6
ram:000506ea  jarl 0x0005fbe4,lp
ram:000506ee  movhi 0x1,r29,r6
ram:000506f2  movea 0x6f98,r6,r6
ram:000506f6  jarl 0x0005b556,lp
ram:000506fa  movhi 0x1,r29,r6
ram:000506fe  movea 0x7120,r6,r6
ram:00050702  jarl 0x0005b556,lp
ram:00050706  movhi 0x1,r29,r6
ram:0005070a  movea 0x72a8,r6,r6
ram:0005070e  jarl 0x0005b556,lp
ram:00050712  movhi 0x1,r29,r6
ram:00050716  movea 0x7430,r6,r6
ram:0005071a  jarl 0x0005b556,lp
ram:0005071e  movhi 0x1,r29,r6
ram:00050722  movea 0x75b8,r6,r6
ram:00050726  jarl 0x0005b556,lp
ram:0005072a  movhi 0x1,r29,r6
ram:0005072e  movea 0x7740,r6,r6
ram:00050732  jarl 0x0005b556,lp
ram:00050736  movhi 0x1,r29,r18
ram:0005073a  st.b r0,0x5c10[r18]
ram:0005073e  movea 0x25c0,r0,r15
ram:00050742  st.h r15,0x78c8[r18]
ram:00050746  movea 0x20,r0,r14
ram:0005074a  st.h r14,0x78ca[r18]
ram:0005074e  st.h r0,0x78cc[r18]
ram:00050752  LAB_ram_00050752: mov r29,r10
ram:00050754  ld.w 0x0[sp],r29
ram:00050758  ld.w 0x4[sp],lp
ram:0005075c  add 0x8,sp
ram:0005075e  jmp [lp]
*/
