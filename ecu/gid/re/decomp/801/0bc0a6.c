// FUN_ram_000bc0a6 @ ram:000bc0a6  (154 bytes)

int FUN_ram_000bc0a6(short param_1)

{
  short sVar1;
  int iVar2;
  
  sVar1 = DAT_ram_01045e18;
  if (param_1 == 0) {
    FUN_ram_000bce0a();
  }
  else {
    iVar2 = FUN_ram_000bb8f4((int)param_1);
    FUN_ram_000b9ec6();
    if (DAT_ram_01045e18 == 0) {
      DAT_ram_01045e1a = DAT_ram_01045dd0;
      DAT_ram_01045e1c = DAT_ram_01045dd2;
      DAT_ram_01045e1e = DAT_ram_01045dd4;
      DAT_ram_01045e20 = DAT_ram_01045dd6;
    }
    DAT_ram_01045e14 = *(undefined4 *)(iVar2 + 0x28);
    DAT_ram_01045e18 = param_1;
    FUN_ram_000bce48();
    FUN_ram_000b83ac();
  }
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000bc0a6  addi -0x14,sp,sp
ram:000bc0aa  st.w lp,0x10[sp]
ram:000bc0ae  st.w r28,0x4[sp]
ram:000bc0b2  mov r6,r28
ram:000bc0b4  shl 0x10,r28
ram:000bc0b6  sar 0x10,r28
ram:000bc0b8  st.w r26,0xc[sp]
ram:000bc0bc  st.w r27,0x8[sp]
ram:000bc0c0  st.w r29,0x0[sp]
ram:000bc0c4  movhi 0x104,r0,r29
ram:000bc0c8  movea 0x5dcc,r29,r29
ram:000bc0cc  ld.h 0x4c[r29],r27
ram:000bc0d0  bne 0x000bc0d8
ram:000bc0d2  jarl 0x000bce0a,lp
ram:000bc0d6  br 0x000bc120
ram:000bc0d8  LAB_ram_000bc0d8: mov r28,r6
ram:000bc0da  jarl 0x000bb8f4,lp
ram:000bc0de  mov r10,r26
ram:000bc0e0  jarl 0x000b9ec6,lp
ram:000bc0e4  ld.h 0x4c[r29],r15
ram:000bc0e8  cmp r0,r15
ram:000bc0ea  bne 0x000bc10c
ram:000bc0ec  ld.h 0x4[r29],r12
ram:000bc0f0  ld.h 0x6[r29],r11
ram:000bc0f4  ld.h 0x8[r29],r10
ram:000bc0f8  ld.h 0xa[r29],r17
ram:000bc0fc  st.h r12,0x4e[r29]
ram:000bc100  st.h r11,0x50[r29]
ram:000bc104  st.h r10,0x52[r29]
ram:000bc108  st.h r17,0x54[r29]
ram:000bc10c  LAB_ram_000bc10c: ld.w 0x28[r26],r16
ram:000bc110  st.h r28,0x4c[r29]
ram:000bc114  st.w r16,0x48[r29]
ram:000bc118  jarl 0x000bce48,lp
ram:000bc11c  jarl 0x000b83ac,lp
ram:000bc120  LAB_ram_000bc120: mov r27,r10
ram:000bc122  ld.w 0x8[sp],r27
ram:000bc126  ld.w 0x4[sp],r28
ram:000bc12a  ld.w 0x10[sp],lp
ram:000bc12e  ld.w 0x0[sp],r29
ram:000bc132  ld.w 0xc[sp],r26
ram:000bc136  shl 0x10,r10
ram:000bc138  sar 0x10,r10
ram:000bc13a  addi 0x14,sp,sp
ram:000bc13e  jmp [lp]
*/
