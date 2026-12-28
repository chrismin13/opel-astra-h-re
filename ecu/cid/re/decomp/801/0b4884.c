// wm_set_clip @ ram:000b4884  (106 bytes)

/* Clip rectangle of the active window */

void wm_set_clip(void)

{
  undefined2 *puVar1;
  undefined2 local_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  
  if (DAT_ram_010d5e9d == '\0') {
    puVar1 = (undefined2 *)GUI_ALLOC_h2p((int)DAT_ram_010d5018);
    local_c = *puVar1;
    uStack_a = puVar1[1];
    uStack_8 = puVar1[2];
    uStack_6 = puVar1[3];
    puVar1 = &local_c;
    if (DAT_ram_010d546c != 0) {
      wm_clip_to_parents(&local_c);
      puVar1 = &local_c;
    }
  }
  else {
    puVar1 = &DAT_ram_010c28e4;
  }
  wm_apply_user_clip(puVar1);
  return;
}


/* ---- disassembly ----
ram:000b4884  add -0xc,sp
ram:000b4886  st.w lp,0x8[sp]
ram:000b488a  movhi 0x10d,r0,r17
ram:000b488e  ld.b 0x5e9d[r17],r17
ram:000b4892  andi 0xff,r17,r0
ram:000b4896  be 0x000b48a2
ram:000b4898  movhi 0x10c,r0,r6
ram:000b489c  movea 0x28e4,r6,r6
ram:000b48a0  br 0x000b48e2
ram:000b48a2  LAB_ram_000b48a2: movhi 0x10d,r0,r6
ram:000b48a6  ld.h 0x5018[r6],r6
ram:000b48aa  jarl 0x000b6354,lp
ram:000b48ae  ld.h 0x0[r10],r13
ram:000b48b2  st.h r13,0x0[sp]
ram:000b48b6  ld.h 0x2[r10],r12
ram:000b48ba  st.h r12,0x2[sp]
ram:000b48be  ld.h 0x4[r10],r11
ram:000b48c2  st.h r11,0x4[sp]
ram:000b48c6  ld.h 0x6[r10],r10
ram:000b48ca  movhi 0x10d,r0,r7
ram:000b48ce  st.h r10,0x6[sp]
ram:000b48d2  ld.h 0x546c[r7],r7
ram:000b48d6  cmp r0,r7
ram:000b48d8  be 0x000b48e0
ram:000b48da  mov sp,r6
ram:000b48dc  jarl 0x000b418a,lp
ram:000b48e0  LAB_ram_000b48e0: mov sp,r6
ram:000b48e2  LAB_ram_000b48e2: jarl 0x000b481e,lp
ram:000b48e6  ld.w 0x8[sp],lp
ram:000b48ea  add 0xc,sp
ram:000b48ec  jmp [lp]
*/
