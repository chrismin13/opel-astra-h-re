// FUN_ram_000507de @ ram:000507de  (138 bytes)

bool FUN_ram_000507de(undefined4 param_1,undefined1 param_2,undefined1 param_3,int param_4,
                     byte param_5)

{
  bool bVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  byte bStack_12;
  undefined1 uStack_11;
  
  uVar5 = (uint)param_5;
  bVar1 = false;
  iVar2 = FUN_ram_00052258(&DAT_ram_01025298,param_2,param_3,&bStack_12,&uStack_11);
  if (uVar5 <= bStack_12) {
    bVar1 = true;
    puVar3 = (ushort *)(iVar2 + (uint)bStack_12 * 2 + uVar5 * -2);
    uVar4 = 0;
    while ((uVar4 < uVar5 && (bVar1))) {
      if ((ushort)*(byte *)(uVar4 + param_4) != *puVar3) {
        bVar1 = false;
      }
      puVar3 = puVar3 + 1;
      uVar4 = uVar4 + 1 & 0xff;
    }
  }
  return bVar1;
}


/* ---- disassembly ----
ram:000507de  addi -0x18,sp,sp
ram:000507e2  st.w lp,0x14[sp]
ram:000507e6  zxb r7
ram:000507e8  zxb r8
ram:000507ea  st.w r28,0xc[sp]
ram:000507ee  ld.bu 0x18[sp],r28
ram:000507f2  st.w r29,0x8[sp]
ram:000507f6  mov 0x0,r29
ram:000507f8  movea 0x7,sp,r15
ram:000507fc  st.w r15,0x0[sp]
ram:00050800  mov 0x1025298,r6
ram:00050806  st.w r27,0x10[sp]
ram:0005080a  mov r9,r27
ram:0005080c  movea 0x6,sp,r9
ram:00050810  jarl 0x00052258,lp
ram:00050814  mov r10,r16
ram:00050816  ld.bu 0x6[sp],r10
ram:0005081a  cmp r28,r10
ram:0005081c  bc 0x0005084e
ram:0005081e  mov 0x1,r29
ram:00050820  shl 0x1,r10
ram:00050822  add r10,r16
ram:00050824  mov r28,r17
ram:00050826  shl 0x1,r17
ram:00050828  sub r17,r16
ram:0005082a  mov 0x0,r17
ram:0005082c  br 0x00050846
ram:0005082e  LAB_ram_0005082e: mov r17,r15
ram:00050830  add r27,r15
ram:00050832  ld.hu 0x0[r16],r13
ram:00050836  ld.bu 0x0[r15],r14
ram:0005083a  cmp r13,r14
ram:0005083c  be 0x00050840
ram:0005083e  mov 0x0,r29
ram:00050840  LAB_ram_00050840: add 0x2,r16
ram:00050842  add 0x1,r17
ram:00050844  zxb r17
ram:00050846  LAB_ram_00050846: cmp r28,r17
ram:00050848  bnc 0x0005084e
ram:0005084a  cmp r0,r29
ram:0005084c  bne 0x0005082e
ram:0005084e  LAB_ram_0005084e: mov r29,r10
ram:00050850  ld.w 0x8[sp],r29
ram:00050854  ld.w 0x14[sp],lp
ram:00050858  ld.w 0xc[sp],r28
ram:0005085c  ld.w 0x10[sp],r27
ram:00050860  zxb r10
ram:00050862  addi 0x18,sp,sp
ram:00050866  jmp [lp]
*/
