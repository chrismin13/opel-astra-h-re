// FUN_ram_000a0514 @ ram:000a0514  (276 bytes)

void FUN_ram_000a0514(void)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  byte bStack_6;
  byte bStack_5;
  
  FUN_ram_00028028(&bStack_6,&bStack_5);
  bVar3 = DAT_ram_01044ec2 & 1;
  DAT_ram_01044ec2 = DAT_ram_01044ec2 & 0xfe | bStack_5 & 1;
  if (bVar3 != bStack_5) {
    FUN_ram_000120a4(3);
  }
  bVar1 = (bool)(DAT_ram_01044ec1 & 1);
  if ((bStack_6 & 2) == 0) {
    DAT_ram_01044ec1 = DAT_ram_01044ec1 | 1;
  }
  else {
    DAT_ram_01044ec1 = DAT_ram_01044ec1 & 0xfe;
  }
  if (bVar1 != ((bStack_6 & 2) == 0)) {
    FUN_ram_000120a4(3);
  }
  FUN_ram_000280cc(&bStack_6,&bStack_5);
  DAT_ram_01044ec3 = bStack_5;
  FUN_ram_0002816c(&bStack_6,&bStack_5);
  DAT_ram_01044ec4 = bStack_5;
  FUN_ram_000120a4(3);
  iVar2 = (int)(char)DAT_ram_01044ec1;
  if ((bStack_6 & 2) == 0) {
    DAT_ram_01044ec1 = DAT_ram_01044ec1 | 2;
  }
  else {
    DAT_ram_01044ec1 = DAT_ram_01044ec1 & 0xfd;
  }
  if (-((iVar2 << 0x1e) >> 0x1f) != (uint)((bStack_6 & 2) == 0)) {
    FUN_ram_000120a4(3);
  }
  return;
}


/* ---- disassembly ----
ram:000a0514  add -0x8,sp
ram:000a0516  st.w lp,0x4[sp]
ram:000a051a  movea 0x2,sp,r6
ram:000a051e  movea 0x3,sp,r7
ram:000a0522  jarl 0x00028028,lp
ram:000a0526  mov 0x0,r10
ram:000a0528  movhi 0x104,r0,r17
ram:000a052c  ld.b 0x4ec2[r17],r17
ram:000a0530  andi 0x1,r17,r17
ram:000a0534  ld.bu 0x3[sp],r16
ram:000a0538  cmp r16,r17
ram:000a053a  be 0x000a053e
ram:000a053c  mov 0x1,r10
ram:000a053e  LAB_ram_000a053e: ld.bu 0x3[sp],r15
ram:000a0542  movhi 0x104,r0,r14
ram:000a0546  ld.b 0x4ec2[r14],r14
ram:000a054a  movea 0xfe,r0,r18
ram:000a054e  and r18,r14
ram:000a0550  andi 0x1,r15,r13
ram:000a0554  or r13,r14
ram:000a0556  movhi 0x104,r0,r1
ram:000a055a  st.b r14,0x4ec2[r1]
ram:000a055e  mov r10,r12
ram:000a0560  cmp r0,r12
ram:000a0562  be 0x000a056a
ram:000a0564  mov 0x3,r6
ram:000a0566  jarl 0x000120a4,lp
ram:000a056a  LAB_ram_000a056a: mov 0x0,r12
ram:000a056c  movhi 0x104,r0,r11
ram:000a0570  ld.b 0x4ec1[r11],r11
ram:000a0574  andi 0x1,r11,r11
ram:000a0578  tst1 0x1,0x2[sp]
ram:000a057c  setfe r10
ram:000a0580  cmp r10,r11
ram:000a0582  be 0x000a0586
ram:000a0584  mov 0x1,r12
ram:000a0586  LAB_ram_000a0586: tst1 0x1,0x2[sp]
ram:000a058a  bne 0x000a0596
ram:000a058c  movhi 0x104,r0,r1
ram:000a0590  set1 0x0,0x4ec1[r1]
ram:000a0594  br 0x000a059e
ram:000a0596  LAB_ram_000a0596: movhi 0x104,r0,r1
ram:000a059a  clr1 0x0,0x4ec1[r1]
ram:000a059e  LAB_ram_000a059e: mov r12,r17
ram:000a05a0  cmp r0,r17
ram:000a05a2  be 0x000a05aa
ram:000a05a4  mov 0x3,r6
ram:000a05a6  jarl 0x000120a4,lp
ram:000a05aa  LAB_ram_000a05aa: movea 0x2,sp,r6
ram:000a05ae  movea 0x3,sp,r7
ram:000a05b2  jarl 0x000280cc,lp
ram:000a05b6  ld.bu 0x3[sp],r16
ram:000a05ba  movhi 0x104,r0,r1
ram:000a05be  st.b r16,0x4ec3[r1]
ram:000a05c2  movea 0x2,sp,r6
ram:000a05c6  movea 0x3,sp,r7
ram:000a05ca  jarl 0x0002816c,lp
ram:000a05ce  ld.bu 0x3[sp],r15
ram:000a05d2  movhi 0x104,r0,r1
ram:000a05d6  st.b r15,0x4ec4[r1]
ram:000a05da  mov 0x3,r6
ram:000a05dc  jarl 0x000120a4,lp
ram:000a05e0  mov 0x0,r10
ram:000a05e2  movhi 0x104,r0,r14
ram:000a05e6  ld.b 0x4ec1[r14],r14
ram:000a05ea  shl 0x1e,r14
ram:000a05ec  shr 0x1f,r14
ram:000a05ee  tst1 0x1,0x2[sp]
ram:000a05f2  setfe r13
ram:000a05f6  cmp r13,r14
ram:000a05f8  be 0x000a05fc
ram:000a05fa  mov 0x1,r10
ram:000a05fc  LAB_ram_000a05fc: tst1 0x1,0x2[sp]
ram:000a0600  bne 0x000a060c
ram:000a0602  movhi 0x104,r0,r1
ram:000a0606  set1 0x1,0x4ec1[r1]
ram:000a060a  br 0x000a0614
ram:000a060c  LAB_ram_000a060c: movhi 0x104,r0,r1
ram:000a0610  clr1 0x1,0x4ec1[r1]
ram:000a0614  LAB_ram_000a0614: mov r10,r12
ram:000a0616  cmp r0,r12
ram:000a0618  be 0x000a0620
ram:000a061a  mov 0x3,r6
ram:000a061c  jarl 0x000120a4,lp
ram:000a0620  LAB_ram_000a0620: ld.w 0x4[sp],lp
ram:000a0624  add 0x8,sp
ram:000a0626  jmp [lp]
*/
