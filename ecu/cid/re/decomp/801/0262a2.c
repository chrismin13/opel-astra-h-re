// gw_on_350 @ ram:000262a2  (208 bytes)

/* LS 350 received: message 0xBF n=10, 0xAB when changed */

void gw_on_350(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  if (DAT_ram_01080191 != '\0') {
    DAT_ram_01080191 = '\0';
    DAT_ram_010d5519 = DAT_ram_010d5519 | 0xc;
  }
  if (((DAT_ram_010d5519 & 4) != 0) || ((DAT_ram_010d5519 & 8) != 0)) {
    DAT_ram_010d5519 = DAT_ram_010d5519 & 0xf3;
    cs_post_message(0xab,0,0);
  }
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 10;
  cs_call_subscribers(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:000262a2  addi -0x14,sp,sp
ram:000262a6  st.w lp,0x10[sp]
ram:000262aa  movhi 0x108,r0,r17
ram:000262ae  ld.bu 0x191[r17],r17
ram:000262b2  cmp r0,r17
ram:000262b4  be 0x000262e0
ram:000262b6  mov 0x0,r19
ram:000262b8  movhi 0x108,r0,r1
ram:000262bc  st.b r19,0x191[r1]
ram:000262c0  mov 0x10d5509,r15
ram:000262c6  addi 0x10,r15,r16
ram:000262ca  mov r16,r14
ram:000262cc  set1 0x2,0x0[r14]
ram:000262d0  mov 0x10d5509,r12
ram:000262d6  addi 0x10,r12,r13
ram:000262da  mov r13,r11
ram:000262dc  set1 0x3,0x0[r11]
ram:000262e0  LAB_ram_000262e0: mov 0x10d5509,r17
ram:000262e6  addi 0x10,r17,r10
ram:000262ea  ld.bu 0x0[r10],r15
ram:000262ee  andi 0x4,r15,r16
ram:000262f2  cmp r0,r16
ram:000262f4  bne 0x0002630c
ram:000262f6  mov 0x10d5509,r13
ram:000262fc  addi 0x10,r13,r14
ram:00026300  ld.bu 0x0[r14],r11
ram:00026304  andi 0x8,r11,r12
ram:00026308  cmp r0,r12
ram:0002630a  be 0x00026344
ram:0002630c  LAB_ram_0002630c: mov 0x10d5509,r17
ram:00026312  addi 0x10,r17,r10
ram:00026316  ld.bu 0x0[r10],r16
ram:0002631a  andi 0xfb,r16,r16
ram:0002631e  st.b r16,0x0[r10]
ram:00026322  mov 0x10d5509,r14
ram:00026328  addi 0x10,r14,r15
ram:0002632c  ld.bu 0x0[r15],r13
ram:00026330  andi 0xf7,r13,r13
ram:00026334  st.b r13,0x0[r15]
ram:00026338  movea 0xab,r0,r6
ram:0002633c  mov 0x0,r7
ram:0002633e  mov 0x0,r8
ram:00026340  jarl 0x00039c00,lp
ram:00026344  LAB_ram_00026344: movea 0x800,r0,r12
ram:00026348  st.h r12,0x8[sp]
ram:0002634c  mov 0x8,r11
ram:0002634e  st.w r11,0x4[sp]
ram:00026352  mov 0xa,r10
ram:00026354  st.w r10,0xc[sp]
ram:00026358  movea 0x0,sp,r7
ram:0002635c  movea 0xbf,r0,r6
ram:00026360  movea 0x10,r0,r8
ram:00026364  jarl 0x00039aae,lp
ram:00026368  ld.w 0x10[sp],lp
ram:0002636c  addi 0x14,sp,sp
ram:00026370  jmp [lp]
*/
