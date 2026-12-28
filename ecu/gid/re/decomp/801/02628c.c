// FUN_ram_0002628c @ ram:0002628c  (328 bytes)

void FUN_ram_0002628c(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  if (DAT_ram_01000190 != '\0') {
    DAT_ram_01000190 = '\0';
    DAT_ram_0104630a = DAT_ram_0104630a | 0x80;
    DAT_ram_0104630b = DAT_ram_0104630b | 0x1a;
  }
  if (((((DAT_ram_0104630b & 2) != 0) || ((DAT_ram_0104630b & 8) != 0)) ||
      ((DAT_ram_0104630a & 0x80) != 0)) || ((DAT_ram_0104630b & 0x10) != 0)) {
    DAT_ram_0104630a = DAT_ram_0104630a & 0x7f;
    DAT_ram_0104630b = DAT_ram_0104630b & 0xe5;
    FUN_ram_0003a3a2(0xab,0,0);
  }
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 9;
  cs_post_message(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:0002628c  addi -0x14,sp,sp
ram:00026290  st.w lp,0x10[sp]
ram:00026294  movhi 0x100,r0,r17
ram:00026298  ld.bu 0x190[r17],r17
ram:0002629c  cmp r0,r17
ram:0002629e  be 0x000262ea
ram:000262a0  mov 0x0,r19
ram:000262a2  movhi 0x100,r0,r1
ram:000262a6  st.b r19,0x190[r1]
ram:000262aa  mov 0x10462f9,r15
ram:000262b0  addi 0x12,r15,r16
ram:000262b4  mov r16,r14
ram:000262b6  set1 0x1,0x0[r14]
ram:000262ba  mov 0x10462f9,r12
ram:000262c0  addi 0x12,r12,r13
ram:000262c4  mov r13,r11
ram:000262c6  set1 0x3,0x0[r11]
ram:000262ca  mov 0x10462f9,r17
ram:000262d0  addi 0x11,r17,r10
ram:000262d4  mov r10,r16
ram:000262d6  set1 0x7,0x0[r16]
ram:000262da  mov 0x10462f9,r14
ram:000262e0  addi 0x12,r14,r15
ram:000262e4  mov r15,r13
ram:000262e6  set1 0x4,0x0[r13]
ram:000262ea  LAB_ram_000262ea: mov 0x10462f9,r11
ram:000262f0  addi 0x12,r11,r12
ram:000262f4  ld.bu 0x0[r12],r17
ram:000262f8  andi 0x2,r17,r10
ram:000262fc  cmp r0,r10
ram:000262fe  bne 0x00026342
ram:00026300  mov 0x10462f9,r15
ram:00026306  addi 0x12,r15,r16
ram:0002630a  ld.bu 0x0[r16],r13
ram:0002630e  andi 0x8,r13,r14
ram:00026312  cmp r0,r14
ram:00026314  bne 0x00026342
ram:00026316  mov 0x10462f9,r11
ram:0002631c  addi 0x11,r11,r12
ram:00026320  ld.bu 0x0[r12],r17
ram:00026324  andi 0x80,r17,r10
ram:00026328  cmp r0,r10
ram:0002632a  bne 0x00026342
ram:0002632c  mov 0x10462f9,r15
ram:00026332  addi 0x12,r15,r16
ram:00026336  ld.bu 0x0[r16],r13
ram:0002633a  andi 0x10,r13,r14
ram:0002633e  cmp r0,r14
ram:00026340  be 0x000263a6
ram:00026342  LAB_ram_00026342: mov 0x10462f9,r11
ram:00026348  addi 0x12,r11,r12
ram:0002634c  ld.bu 0x0[r12],r10
ram:00026350  andi 0xfd,r10,r10
ram:00026354  st.b r10,0x0[r12]
ram:00026358  mov 0x10462f9,r16
ram:0002635e  addi 0x12,r16,r17
ram:00026362  ld.bu 0x0[r17],r15
ram:00026366  andi 0xf7,r15,r15
ram:0002636a  st.b r15,0x0[r17]
ram:0002636e  mov 0x10462f9,r13
ram:00026374  addi 0x11,r13,r14
ram:00026378  ld.bu 0x0[r14],r12
ram:0002637c  andi 0x7f,r12,r12
ram:00026380  st.b r12,0x0[r14]
ram:00026384  mov 0x10462f9,r10
ram:0002638a  addi 0x12,r10,r11
ram:0002638e  ld.bu 0x0[r11],r17
ram:00026392  andi 0xef,r17,r17
ram:00026396  st.b r17,0x0[r11]
ram:0002639a  movea 0xab,r0,r6
ram:0002639e  mov 0x0,r7
ram:000263a0  mov 0x0,r8
ram:000263a2  jarl 0x0003a3a2,lp
ram:000263a6  LAB_ram_000263a6: movea 0x800,r0,r16
ram:000263aa  st.h r16,0x8[sp]
ram:000263ae  mov 0x8,r15
ram:000263b0  st.w r15,0x4[sp]
ram:000263b4  mov 0x9,r14
ram:000263b6  st.w r14,0xc[sp]
ram:000263ba  movea 0x0,sp,r7
ram:000263be  movea 0xbf,r0,r6
ram:000263c2  movea 0x10,r0,r8
ram:000263c6  jarl 0x0003a250,lp
ram:000263ca  ld.w 0x10[sp],lp
ram:000263ce  addi 0x14,sp,sp
ram:000263d2  jmp [lp]
*/
