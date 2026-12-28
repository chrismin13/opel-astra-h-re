// wm_set_clip @ ram:000b39d4  (106 bytes)

/* Clip rectangle of the active window */

void wm_set_clip(void)

{
  undefined2 *puVar1;
  undefined2 local_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  
  if (DAT_ram_010d5575 == '\0') {
    puVar1 = (undefined2 *)GUI_ALLOC_h2p((int)DAT_ram_010d46f0);
    local_c = *puVar1;
    uStack_a = puVar1[1];
    uStack_8 = puVar1[2];
    uStack_6 = puVar1[3];
    puVar1 = &local_c;
    if (DAT_ram_010d4b44 != 0) {
      wm_clip_to_parents(&local_c);
      puVar1 = &local_c;
    }
  }
  else {
    puVar1 = &DAT_ram_010c1fbc;
  }
  wm_apply_user_clip(puVar1);
  return;
}


/* ---- disassembly ----
ram:000b39d4  add -0xc,sp
ram:000b39d6  st.w lp,0x8[sp]
ram:000b39da  movhi 0x10d,r0,r17
ram:000b39de  ld.b 0x5575[r17],r17
ram:000b39e2  andi 0xff,r17,r0
ram:000b39e6  be 0x000b39f2
ram:000b39e8  movhi 0x10c,r0,r6
ram:000b39ec  movea 0x1fbc,r6,r6
ram:000b39f0  br 0x000b3a32
ram:000b39f2  LAB_ram_000b39f2: movhi 0x10d,r0,r6
ram:000b39f6  ld.h 0x46f0[r6],r6
ram:000b39fa  jarl 0x000b54a4,lp
ram:000b39fe  ld.h 0x0[r10],r13
ram:000b3a02  st.h r13,0x0[sp]
ram:000b3a06  ld.h 0x2[r10],r12
ram:000b3a0a  st.h r12,0x2[sp]
ram:000b3a0e  ld.h 0x4[r10],r11
ram:000b3a12  st.h r11,0x4[sp]
ram:000b3a16  ld.h 0x6[r10],r10
ram:000b3a1a  movhi 0x10d,r0,r7
ram:000b3a1e  st.h r10,0x6[sp]
ram:000b3a22  ld.h 0x4b44[r7],r7
ram:000b3a26  cmp r0,r7
ram:000b3a28  be 0x000b3a30
ram:000b3a2a  mov sp,r6
ram:000b3a2c  jarl 0x000b32da,lp
ram:000b3a30  LAB_ram_000b3a30: mov sp,r6
ram:000b3a32  LAB_ram_000b3a32: jarl 0x000b396e,lp
ram:000b3a36  ld.w 0x8[sp],lp
ram:000b3a3a  add 0xc,sp
ram:000b3a3c  jmp [lp]
*/
