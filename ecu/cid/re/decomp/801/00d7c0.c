// vn_nmf_confirmed @ ram:0000d7c0  (490 bytes)

/* 0x626 is out: the networks in it are active now */

void vn_nmf_confirmed(uint param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = (uint)(byte)(&DAT_ram_000bc858)[param_1 & 0xffff];
  (&DAT_ram_0108386b)[uVar2 * 4] = (&DAT_ram_0108386b)[uVar2 * 4] | 1;
  cVar1 = (&DAT_ram_000bce75)[uVar2];
  while( true ) {
    cVar1 = cVar1 + -1;
    iVar3 = (int)cVar1;
    if (iVar3 < (char)(&DAT_ram_000bce74)[uVar2]) break;
    if (((&DAT_ram_000bce88)[iVar3] &
        (&DAT_ram_010d542c)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000bce78 + iVar3)]) != 0) {
      (&DAT_ram_010838b4)[iVar3] = (&DAT_ram_010838b4)[iVar3] | 0x20;
      if (((&DAT_ram_010838b4)[iVar3] & 0x10) == 0) {
        il_rx_connect(uVar2,cVar1);
        (&DAT_ram_010838b4)[iVar3] = (&DAT_ram_010838b4)[iVar3] | 0x10;
      }
      (&DAT_ram_010838b4)[iVar3] = (&DAT_ram_010838b4)[iVar3] & 0x7f;
      if (((&DAT_ram_010838b4)[iVar3] & 4) == 0) {
        (&DAT_ram_01083892)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000bce78 + iVar3)] =
             (&DAT_ram_01083892)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000bce78 + iVar3)] &
             ~(&DAT_ram_000bce88)[iVar3];
      }
    }
  }
  if ((&DAT_ram_01083890)[uVar2] != '\0') {
    cVar1 = (&DAT_ram_000bce99)[uVar2];
    while( true ) {
      cVar1 = cVar1 + -1;
      iVar3 = (int)cVar1;
      if (iVar3 < (char)(&DAT_ram_000bce98)[uVar2]) break;
      (&DAT_ram_01083895)[iVar3] = (&DAT_ram_01083895)[iVar3] & ~(&DAT_ram_010d542c)[iVar3];
    }
  }
  (&DAT_ram_0108386a)[uVar2 * 4] = (&DAT_ram_0108386a)[uVar2 * 4] | 4;
  return;
}


/* ---- disassembly ----
ram:0000d7c0  add -0xc,sp
ram:0000d7c2  st.w lp,0x8[sp]
ram:0000d7c6  st.w r28,0x4[sp]
ram:0000d7ca  st.w r29,0x0[sp]
ram:0000d7ce  zxh r6
ram:0000d7d0  mov 0xbc858,r16
ram:0000d7d6  mov r6,r17
ram:0000d7d8  add r16,r17
ram:0000d7da  ld.bu 0x0[r17],r28
ram:0000d7de  mov r28,r14
ram:0000d7e0  shl 0x2,r14
ram:0000d7e2  mov r14,r15
ram:0000d7e4  mov 0x1083868,r12
ram:0000d7ea  mov r15,r13
ram:0000d7ec  add r12,r13
ram:0000d7ee  set1 0x0,0x3[r13]
ram:0000d7f2  addi 0x1,r28,r11
ram:0000d7f6  mov 0xbce74,r17
ram:0000d7fc  mov r11,r10
ram:0000d7fe  add r17,r10
ram:0000d800  ld.b 0x0[r10],r16
ram:0000d804  mov r16,r15
ram:0000d806  addi -0x1,r15,r14
ram:0000d80a  mov r14,r13
ram:0000d80c  sxb r13
ram:0000d80e  mov r13,r29
ram:0000d810  br 0x0000d8fc
ram:0000d812  LAB_ram_0000d812: mov 0xbce78,r11
ram:0000d818  mov r29,r10
ram:0000d81a  add r11,r10
ram:0000d81c  mov r10,r12
ram:0000d81e  ld.bu 0x0[r12],r16
ram:0000d822  mov 0x10d542c,r15
ram:0000d828  mov r16,r17
ram:0000d82a  add r15,r17
ram:0000d82c  ld.bu 0x0[r17],r14
ram:0000d830  mov 0xbce88,r12
ram:0000d836  mov r29,r11
ram:0000d838  add r12,r11
ram:0000d83a  mov r11,r13
ram:0000d83c  ld.bu 0x0[r13],r10
ram:0000d840  mov r10,r17
ram:0000d842  and r14,r17
ram:0000d844  cmp r0,r17
ram:0000d846  be 0x0000d8f8
ram:0000d848  mov 0x10838b4,r15
ram:0000d84e  mov r29,r14
ram:0000d850  add r15,r14
ram:0000d852  mov r14,r16
ram:0000d854  mov r16,r13
ram:0000d856  set1 0x5,0x0[r13]
ram:0000d85a  mov 0x10838b4,r11
ram:0000d860  mov r29,r10
ram:0000d862  add r11,r10
ram:0000d864  mov r10,r12
ram:0000d866  ld.bu 0x0[r12],r16
ram:0000d86a  andi 0x10,r16,r17
ram:0000d86e  cmp r0,r17
ram:0000d870  bne 0x0000d892
ram:0000d872  mov r28,r6
ram:0000d874  mov r29,r15
ram:0000d876  zxb r15
ram:0000d878  mov r15,r14
ram:0000d87a  mov r14,r7
ram:0000d87c  jarl 0x00011644,lp
ram:0000d880  mov 0x10838b4,r12
ram:0000d886  mov r29,r11
ram:0000d888  add r12,r11
ram:0000d88a  mov r11,r13
ram:0000d88c  mov r13,r10
ram:0000d88e  set1 0x4,0x0[r10]
ram:0000d892  LAB_ram_0000d892: mov 0x10838b4,r16
ram:0000d898  mov r29,r15
ram:0000d89a  add r16,r15
ram:0000d89c  mov r15,r17
ram:0000d89e  ld.bu 0x0[r17],r14
ram:0000d8a2  andi 0x7f,r14,r14
ram:0000d8a6  st.b r14,0x0[r17]
ram:0000d8aa  mov 0x10838b4,r12
ram:0000d8b0  mov r29,r11
ram:0000d8b2  add r12,r11
ram:0000d8b4  mov r11,r13
ram:0000d8b6  ld.bu 0x0[r13],r17
ram:0000d8ba  andi 0x4,r17,r10
ram:0000d8be  cmp r0,r10
ram:0000d8c0  bne 0x0000d8f8
ram:0000d8c2  mov 0xbce88,r15
ram:0000d8c8  mov r29,r14
ram:0000d8ca  add r15,r14
ram:0000d8cc  mov r14,r16
ram:0000d8ce  ld.bu 0x0[r16],r13
ram:0000d8d2  not r13,r12
ram:0000d8d4  mov 0xbce78,r10
ram:0000d8da  mov r29,r17
ram:0000d8dc  add r10,r17
ram:0000d8de  mov r17,r11
ram:0000d8e0  ld.bu 0x0[r11],r15
ram:0000d8e4  mov 0x1083892,r14
ram:0000d8ea  mov r15,r16
ram:0000d8ec  add r14,r16
ram:0000d8ee  ld.bu 0x0[r16],r13
ram:0000d8f2  and r12,r13
ram:0000d8f4  st.b r13,0x0[r16]
ram:0000d8f8  LAB_ram_0000d8f8: add -0x1,r29
ram:0000d8fa  sxb r29
ram:0000d8fc  LAB_ram_0000d8fc: mov r29,r12
ram:0000d8fe  mov 0xbce74,r10
ram:0000d904  mov r28,r11
ram:0000d906  add r10,r11
ram:0000d908  ld.b 0x0[r11],r17
ram:0000d90c  mov r17,r16
ram:0000d90e  cmp r16,r12
ram:0000d910  bge 0x0000d812
ram:0000d912  mov 0x1083890,r14
ram:0000d918  mov r28,r15
ram:0000d91a  add r14,r15
ram:0000d91c  ld.bu 0x0[r15],r13
ram:0000d920  cmp r0,r13
ram:0000d922  be 0x0000d986
ram:0000d924  addi 0x1,r28,r12
ram:0000d928  mov 0xbce98,r10
ram:0000d92e  mov r12,r11
ram:0000d930  add r10,r11
ram:0000d932  ld.b 0x0[r11],r17
ram:0000d936  mov r17,r16
ram:0000d938  addi -0x1,r16,r15
ram:0000d93c  mov r15,r14
ram:0000d93e  sxb r14
ram:0000d940  mov r14,r29
ram:0000d942  br 0x0000d970
ram:0000d944  LAB_ram_0000d944: mov 0x10d542c,r12
ram:0000d94a  mov r29,r11
ram:0000d94c  add r12,r11
ram:0000d94e  mov r11,r13
ram:0000d950  ld.bu 0x0[r13],r10
ram:0000d954  not r10,r17
ram:0000d956  mov 0x1083895,r15
ram:0000d95c  mov r29,r14
ram:0000d95e  add r15,r14
ram:0000d960  mov r14,r16
ram:0000d962  ld.bu 0x0[r16],r13
ram:0000d966  and r17,r13
ram:0000d968  st.b r13,0x0[r16]
ram:0000d96c  add -0x1,r29
ram:0000d96e  sxb r29
ram:0000d970  LAB_ram_0000d970: mov r29,r12
ram:0000d972  mov 0xbce98,r10
ram:0000d978  mov r28,r11
ram:0000d97a  add r10,r11
ram:0000d97c  ld.b 0x0[r11],r17
ram:0000d980  mov r17,r16
ram:0000d982  cmp r16,r12
ram:0000d984  bge 0x0000d944
ram:0000d986  LAB_ram_0000d986: mov r28,r14
ram:0000d988  shl 0x2,r14
ram:0000d98a  mov r14,r15
ram:0000d98c  mov 0x1083868,r12
ram:0000d992  mov r15,r13
ram:0000d994  add r12,r13
ram:0000d996  set1 0x2,0x2[r13]
ram:0000d99a  ld.w 0x8[sp],lp
ram:0000d99e  ld.w 0x0[sp],r29
ram:0000d9a2  ld.w 0x4[sp],r28
ram:0000d9a6  add 0xc,sp
ram:0000d9a8  jmp [lp]
*/
