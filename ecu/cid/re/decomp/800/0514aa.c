// CIconBase_ctor @ ram:000514aa  (84 bytes)

/* copy of CPanel_ctor (4f008), same code */

int CIconBase_ctor(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x68), param_1 != 0)) {
    CWnd_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c7d60;
    uVar1 = 0;
    do {
      *(undefined4 *)(uVar1 * 4 + param_1 + 0x30) = 0;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 0xd);
    *(undefined2 *)(param_1 + 100) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000514aa  add -0x8,sp
ram:000514ac  st.w lp,0x4[sp]
ram:000514b0  st.w r29,0x0[sp]
ram:000514b4  mov r6,r29
ram:000514b6  cmp r0,r29
ram:000514b8  bne 0x000514c8
ram:000514ba  movea 0x68,r0,r6
ram:000514be  jarl 0x000afbec,lp
ram:000514c2  mov r10,r29
ram:000514c4  cmp r0,r29
ram:000514c6  be 0x000514f0
ram:000514c8  LAB_ram_000514c8: mov r29,r6
ram:000514ca  jarl 0x00067a14,lp
ram:000514ce  mov 0xc7d60,r17
ram:000514d4  st.w r17,0x2c[r29]
ram:000514d8  mov 0x0,r10
ram:000514da  LAB_ram_000514da: mov r10,r16
ram:000514dc  shl 0x2,r16
ram:000514de  add r29,r16
ram:000514e0  st.w r0,0x30[r16]
ram:000514e4  add 0x1,r10
ram:000514e6  zxb r10
ram:000514e8  cmp 0xd,r10
ram:000514ea  bc 0x000514da
ram:000514ec  st.h r0,0x64[r29]
ram:000514f0  LAB_ram_000514f0: mov r29,r10
ram:000514f2  ld.w 0x0[sp],r29
ram:000514f6  ld.w 0x4[sp],lp
ram:000514fa  add 0x8,sp
ram:000514fc  jmp [lp]
*/
