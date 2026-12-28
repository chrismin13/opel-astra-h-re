// gl_poly_edge_x @ ram:000b191e  (162 bytes)

/* Crossing of an edge with a line y */

undefined4 gl_poly_edge_x(int param_1,int *param_2,short *param_3,short *param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  iVar3 = (int)param_3[1];
  iVar6 = (int)param_4[1];
  if (iVar6 < iVar3) {
    if (param_1 < iVar6) {
      return 0;
    }
    if (iVar3 < param_1) {
      return 0;
    }
    sVar1 = *param_4;
    sVar2 = *param_3;
    iVar4 = iVar3;
  }
  else {
    if ((param_1 < iVar3) || (iVar6 < param_1)) {
      return 0;
    }
    sVar1 = *param_3;
    sVar2 = *param_4;
    iVar4 = iVar6;
    iVar6 = iVar3;
  }
  uVar7 = (int)sVar2 - (int)sVar1;
  sVar2 = (short)uVar7;
  sVar5 = (short)(param_1 - iVar6);
  iVar3 = (int)sVar2 * (int)sVar5 + (int)(short)((uVar7 >> 0xf) + 1 >> 1) * (int)sVar5 * 0x10000 +
          (int)(short)(((uint)(param_1 - iVar6) >> 0xf) + 1 >> 1) * (int)sVar2 * 0x10000;
  if (iVar3 < 1) {
    iVar8 = -((iVar4 - iVar6 >> 1) + -1);
  }
  else {
    iVar8 = iVar4 - iVar6 >> 1;
  }
  iVar6 = sdiv_32(iVar3 + iVar8,iVar4 - iVar6);
  *param_2 = sVar1 + iVar6;
  return 1;
}


/* ---- disassembly ----
ram:000b191e  add -0xc,sp
ram:000b1920  st.w lp,0x8[sp]
ram:000b1924  st.w r29,0x0[sp]
ram:000b1928  st.w r28,0x4[sp]
ram:000b192c  mov r7,r28
ram:000b192e  ld.h 0x2[r8],r7
ram:000b1932  ld.h 0x2[r9],r11
ram:000b1936  mov r6,r10
ram:000b1938  cmp r11,r7
ram:000b193a  bgt 0x000b1952
ram:000b193c  mov r7,r13
ram:000b193e  cmp r10,r13
ram:000b1940  bgt 0x000b195c
ram:000b1942  mov r11,r7
ram:000b1944  cmp r10,r7
ram:000b1946  blt 0x000b195c
ram:000b1948  ld.h 0x0[r8],r29
ram:000b194c  ld.h 0x0[r9],r12
ram:000b1950  br 0x000b1968
ram:000b1952  LAB_ram_000b1952: mov r11,r13
ram:000b1954  cmp r10,r13
ram:000b1956  bgt 0x000b195c
ram:000b1958  cmp r10,r7
ram:000b195a  bge 0x000b1960
ram:000b195c  LAB_ram_000b195c: mov 0x0,r10
ram:000b195e  br 0x000b19b0
ram:000b1960  LAB_ram_000b1960: ld.h 0x0[r9],r29
ram:000b1964  ld.h 0x0[r8],r12
ram:000b1968  LAB_ram_000b1968: sub r29,r12
ram:000b196a  mov r12,r6
ram:000b196c  sub r13,r10
ram:000b196e  mulh r10,r6
ram:000b1970  mov r12,r11
ram:000b1972  shr 0xf,r11
ram:000b1974  add 0x1,r11
ram:000b1976  shr 0x1,r11
ram:000b1978  mulh r10,r11
ram:000b197a  shr 0xf,r10
ram:000b197c  add 0x1,r10
ram:000b197e  shr 0x1,r10
ram:000b1980  mulh r12,r10
ram:000b1982  shl 0x10,r11
ram:000b1984  add r11,r6
ram:000b1986  shl 0x10,r10
ram:000b1988  add r10,r6
ram:000b198a  cmp r0,r6
ram:000b198c  ble 0x000b1998
ram:000b198e  mov r7,r14
ram:000b1990  sub r13,r14
ram:000b1992  sar 0x1,r14
ram:000b1994  add r14,r6
ram:000b1996  br 0x000b19a2
ram:000b1998  LAB_ram_000b1998: mov r7,r12
ram:000b199a  sub r13,r12
ram:000b199c  sar 0x1,r12
ram:000b199e  add -0x1,r12
ram:000b19a0  sub r12,r6
ram:000b19a2  LAB_ram_000b19a2: sub r13,r7
ram:000b19a4  jarl 0x000bb9e8,lp
ram:000b19a8  add r10,r29
ram:000b19aa  st.w r29,0x0[r28]
ram:000b19ae  mov 0x1,r10
ram:000b19b0  LAB_ram_000b19b0: ld.w 0x4[sp],r28
ram:000b19b4  ld.w 0x0[sp],r29
ram:000b19b8  ld.w 0x8[sp],lp
ram:000b19bc  add 0xc,sp
ram:000b19be  jmp [lp]
*/
