// FuMain_ctor @ ram:00093680  (160 bytes)

/* Main page function unit */

int FuMain_ctor(int param_1,undefined1 param_2,undefined4 param_3)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x2538), param_1 != 0)) {
    FUN_ram_000927c4(param_1,param_2,param_3);
    *(undefined **)(param_1 + 0x70) = &FuMain_vtable;
    FUN_ram_00091b22(param_1 + 0x74);
    *(undefined1 *)(param_1 + 0x218b) = 0;
    FUN_ram_00038c48(param_1 + 0x218c);
    FUN_ram_00038c48(param_1 + 0x21a0);
    FUN_ram_00097d78(param_1 + 0x21b8,0xc);
    *(undefined1 *)(param_1 + 0x235e) = 0;
    FUN_ram_00038c48(param_1 + 0x2374);
    FUN_ram_000b5696(param_1 + 0x2398,0xc);
    *(undefined1 *)(param_1 + 0x218a) = 1;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00093680  add -0x10,sp
ram:00093682  st.w lp,0xc[sp]
ram:00093686  st.w r27,0x8[sp]
ram:0009368a  st.w r28,0x4[sp]
ram:0009368e  st.w r29,0x0[sp]
ram:00093692  mov r6,r29
ram:00093694  mov r7,r28
ram:00093696  zxb r28
ram:00093698  mov r8,r27
ram:0009369a  cmp r0,r29
ram:0009369c  bne 0x000936ae
ram:0009369e  movea 0x2538,r0,r6
ram:000936a2  jarl 0x000b6166,lp
ram:000936a6  mov r10,r11
ram:000936a8  mov r11,r29
ram:000936aa  cmp r0,r29
ram:000936ac  be 0x00093706
ram:000936ae  LAB_ram_000936ae: mov r29,r6
ram:000936b0  mov r28,r17
ram:000936b2  mov r17,r7
ram:000936b4  mov r27,r8
ram:000936b6  jarl 0x000927c4,lp
ram:000936ba  mov 0xda920,r16
ram:000936c0  st.w r16,0x70[r29]
ram:000936c4  movea 0x74,r29,r6
ram:000936c8  jarl 0x00091b22,lp
ram:000936cc  st.b r0,0x218b[r29]
ram:000936d0  movea 0x218c,r29,r6
ram:000936d4  jarl 0x00038c48,lp
ram:000936d8  movea 0x21a0,r29,r6
ram:000936dc  jarl 0x00038c48,lp
ram:000936e0  movea 0x21b8,r29,r6
ram:000936e4  mov 0xc,r7
ram:000936e6  jarl 0x00097d78,lp
ram:000936ea  st.b r0,0x235e[r29]
ram:000936ee  movea 0x2374,r29,r6
ram:000936f2  jarl 0x00038c48,lp
ram:000936f6  movea 0x2398,r29,r6
ram:000936fa  mov 0xc,r7
ram:000936fc  jarl 0x000b5696,lp
ram:00093700  mov 0x1,r15
ram:00093702  st.b r15,0x218a[r29]
ram:00093706  LAB_ram_00093706: mov r29,r11
ram:00093708  mov r11,r10
ram:0009370a  ld.w 0xc[sp],lp
ram:0009370e  ld.w 0x0[sp],r29
ram:00093712  ld.w 0x4[sp],r28
ram:00093716  ld.w 0x8[sp],r27
ram:0009371a  addi 0x10,sp,sp
ram:0009371e  jmp [lp]
*/
