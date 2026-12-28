// gw_on_350 @ ram:00026290  (208 bytes)

/* LS 350 received: message 0xBF n=10, 0xAB when changed */

void gw_on_350(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  if (DAT_ram_01080191 != '\0') {
    DAT_ram_01080191 = '\0';
    DAT_ram_010d4bf1 = DAT_ram_010d4bf1 | 0xc;
  }
  if (((DAT_ram_010d4bf1 & 4) != 0) || ((DAT_ram_010d4bf1 & 8) != 0)) {
    DAT_ram_010d4bf1 = DAT_ram_010d4bf1 & 0xf3;
    cs_post_message(0xab,0,0);
  }
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 10;
  cs_call_subscribers(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:00026290  addi -0x14,sp,sp
ram:00026294  st.w lp,0x10[sp]
ram:00026298  movhi 0x108,r0,r17
ram:0002629c  ld.bu 0x191[r17],r17
ram:000262a0  cmp r0,r17
ram:000262a2  be 0x000262ce
ram:000262a4  mov 0x0,r19
ram:000262a6  movhi 0x108,r0,r1
ram:000262aa  st.b r19,0x191[r1]
ram:000262ae  mov 0x10d4be1,r15
ram:000262b4  addi 0x10,r15,r16
ram:000262b8  mov r16,r14
ram:000262ba  set1 0x2,0x0[r14]
ram:000262be  mov 0x10d4be1,r12
ram:000262c4  addi 0x10,r12,r13
ram:000262c8  mov r13,r11
ram:000262ca  set1 0x3,0x0[r11]
ram:000262ce  LAB_ram_000262ce: mov 0x10d4be1,r17
ram:000262d4  addi 0x10,r17,r10
ram:000262d8  ld.bu 0x0[r10],r15
ram:000262dc  andi 0x4,r15,r16
ram:000262e0  cmp r0,r16
ram:000262e2  bne 0x000262fa
ram:000262e4  mov 0x10d4be1,r13
ram:000262ea  addi 0x10,r13,r14
ram:000262ee  ld.bu 0x0[r14],r11
ram:000262f2  andi 0x8,r11,r12
ram:000262f6  cmp r0,r12
ram:000262f8  be 0x00026332
ram:000262fa  LAB_ram_000262fa: mov 0x10d4be1,r17
ram:00026300  addi 0x10,r17,r10
ram:00026304  ld.bu 0x0[r10],r16
ram:00026308  andi 0xfb,r16,r16
ram:0002630c  st.b r16,0x0[r10]
ram:00026310  mov 0x10d4be1,r14
ram:00026316  addi 0x10,r14,r15
ram:0002631a  ld.bu 0x0[r15],r13
ram:0002631e  andi 0xf7,r13,r13
ram:00026322  st.b r13,0x0[r15]
ram:00026326  movea 0xab,r0,r6
ram:0002632a  mov 0x0,r7
ram:0002632c  mov 0x0,r8
ram:0002632e  jarl 0x00039be2,lp
ram:00026332  LAB_ram_00026332: movea 0x800,r0,r12
ram:00026336  st.h r12,0x8[sp]
ram:0002633a  mov 0x8,r11
ram:0002633c  st.w r11,0x4[sp]
ram:00026340  mov 0xa,r10
ram:00026342  st.w r10,0xc[sp]
ram:00026346  movea 0x0,sp,r7
ram:0002634a  movea 0xbf,r0,r6
ram:0002634e  movea 0x10,r0,r8
ram:00026352  jarl 0x00039a90,lp
ram:00026356  ld.w 0x10[sp],lp
ram:0002635a  addi 0x14,sp,sp
ram:0002635e  jmp [lp]
*/
