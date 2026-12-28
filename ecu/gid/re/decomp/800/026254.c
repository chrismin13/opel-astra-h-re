// FUN_ram_00026254 @ ram:00026254  (328 bytes)

void FUN_ram_00026254(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  if (DAT_ram_01000190 != '\0') {
    DAT_ram_01000190 = '\0';
    DAT_ram_010459de = DAT_ram_010459de | 0x80;
    DAT_ram_010459df = DAT_ram_010459df | 0x1a;
  }
  if (((((DAT_ram_010459df & 2) != 0) || ((DAT_ram_010459df & 8) != 0)) ||
      ((DAT_ram_010459de & 0x80) != 0)) || ((DAT_ram_010459df & 0x10) != 0)) {
    DAT_ram_010459de = DAT_ram_010459de & 0x7f;
    DAT_ram_010459df = DAT_ram_010459df & 0xe5;
    FUN_ram_0003a638(0xab,0,0);
  }
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 9;
  cs_post_message(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:00026254  addi -0x14,sp,sp
ram:00026258  st.w lp,0x10[sp]
ram:0002625c  movhi 0x100,r0,r17
ram:00026260  ld.bu 0x190[r17],r17
ram:00026264  cmp r0,r17
ram:00026266  be 0x000262b2
ram:00026268  mov 0x0,r19
ram:0002626a  movhi 0x100,r0,r1
ram:0002626e  st.b r19,0x190[r1]
ram:00026272  mov 0x10459cd,r15
ram:00026278  addi 0x12,r15,r16
ram:0002627c  mov r16,r14
ram:0002627e  set1 0x1,0x0[r14]
ram:00026282  mov 0x10459cd,r12
ram:00026288  addi 0x12,r12,r13
ram:0002628c  mov r13,r11
ram:0002628e  set1 0x3,0x0[r11]
ram:00026292  mov 0x10459cd,r17
ram:00026298  addi 0x11,r17,r10
ram:0002629c  mov r10,r16
ram:0002629e  set1 0x7,0x0[r16]
ram:000262a2  mov 0x10459cd,r14
ram:000262a8  addi 0x12,r14,r15
ram:000262ac  mov r15,r13
ram:000262ae  set1 0x4,0x0[r13]
ram:000262b2  LAB_ram_000262b2: mov 0x10459cd,r11
ram:000262b8  addi 0x12,r11,r12
ram:000262bc  ld.bu 0x0[r12],r17
ram:000262c0  andi 0x2,r17,r10
ram:000262c4  cmp r0,r10
ram:000262c6  bne 0x0002630a
ram:000262c8  mov 0x10459cd,r15
ram:000262ce  addi 0x12,r15,r16
ram:000262d2  ld.bu 0x0[r16],r13
ram:000262d6  andi 0x8,r13,r14
ram:000262da  cmp r0,r14
ram:000262dc  bne 0x0002630a
ram:000262de  mov 0x10459cd,r11
ram:000262e4  addi 0x11,r11,r12
ram:000262e8  ld.bu 0x0[r12],r17
ram:000262ec  andi 0x80,r17,r10
ram:000262f0  cmp r0,r10
ram:000262f2  bne 0x0002630a
ram:000262f4  mov 0x10459cd,r15
ram:000262fa  addi 0x12,r15,r16
ram:000262fe  ld.bu 0x0[r16],r13
ram:00026302  andi 0x10,r13,r14
ram:00026306  cmp r0,r14
ram:00026308  be 0x0002636e
ram:0002630a  LAB_ram_0002630a: mov 0x10459cd,r11
ram:00026310  addi 0x12,r11,r12
ram:00026314  ld.bu 0x0[r12],r10
ram:00026318  andi 0xfd,r10,r10
ram:0002631c  st.b r10,0x0[r12]
ram:00026320  mov 0x10459cd,r16
ram:00026326  addi 0x12,r16,r17
ram:0002632a  ld.bu 0x0[r17],r15
ram:0002632e  andi 0xf7,r15,r15
ram:00026332  st.b r15,0x0[r17]
ram:00026336  mov 0x10459cd,r13
ram:0002633c  addi 0x11,r13,r14
ram:00026340  ld.bu 0x0[r14],r12
ram:00026344  andi 0x7f,r12,r12
ram:00026348  st.b r12,0x0[r14]
ram:0002634c  mov 0x10459cd,r10
ram:00026352  addi 0x12,r10,r11
ram:00026356  ld.bu 0x0[r11],r17
ram:0002635a  andi 0xef,r17,r17
ram:0002635e  st.b r17,0x0[r11]
ram:00026362  movea 0xab,r0,r6
ram:00026366  mov 0x0,r7
ram:00026368  mov 0x0,r8
ram:0002636a  jarl 0x0003a638,lp
ram:0002636e  LAB_ram_0002636e: movea 0x800,r0,r16
ram:00026372  st.h r16,0x8[sp]
ram:00026376  mov 0x8,r15
ram:00026378  st.w r15,0x4[sp]
ram:0002637c  mov 0x9,r14
ram:0002637e  st.w r14,0xc[sp]
ram:00026382  movea 0x0,sp,r7
ram:00026386  movea 0xbf,r0,r6
ram:0002638a  movea 0x10,r0,r8
ram:0002638e  jarl 0x0003a4e6,lp
ram:00026392  ld.w 0x10[sp],lp
ram:00026396  addi 0x14,sp,sp
ram:0002639a  jmp [lp]
*/
