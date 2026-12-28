// FUN_ram_000507bc @ ram:000507bc  (138 bytes)

bool FUN_ram_000507bc(undefined4 param_1,undefined1 param_2,undefined1 param_3,int param_4,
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
  iVar2 = FUN_ram_00052236(&DAT_ram_01025294,param_2,param_3,&bStack_12,&uStack_11);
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
ram:000507bc  addi -0x18,sp,sp
ram:000507c0  st.w lp,0x14[sp]
ram:000507c4  zxb r7
ram:000507c6  zxb r8
ram:000507c8  st.w r28,0xc[sp]
ram:000507cc  ld.bu 0x18[sp],r28
ram:000507d0  st.w r29,0x8[sp]
ram:000507d4  mov 0x0,r29
ram:000507d6  movea 0x7,sp,r15
ram:000507da  st.w r15,0x0[sp]
ram:000507de  mov 0x1025294,r6
ram:000507e4  st.w r27,0x10[sp]
ram:000507e8  mov r9,r27
ram:000507ea  movea 0x6,sp,r9
ram:000507ee  jarl 0x00052236,lp
ram:000507f2  mov r10,r16
ram:000507f4  ld.bu 0x6[sp],r10
ram:000507f8  cmp r28,r10
ram:000507fa  bc 0x0005082c
ram:000507fc  mov 0x1,r29
ram:000507fe  shl 0x1,r10
ram:00050800  add r10,r16
ram:00050802  mov r28,r17
ram:00050804  shl 0x1,r17
ram:00050806  sub r17,r16
ram:00050808  mov 0x0,r17
ram:0005080a  br 0x00050824
ram:0005080c  LAB_ram_0005080c: mov r17,r15
ram:0005080e  add r27,r15
ram:00050810  ld.hu 0x0[r16],r13
ram:00050814  ld.bu 0x0[r15],r14
ram:00050818  cmp r13,r14
ram:0005081a  be 0x0005081e
ram:0005081c  mov 0x0,r29
ram:0005081e  LAB_ram_0005081e: add 0x2,r16
ram:00050820  add 0x1,r17
ram:00050822  zxb r17
ram:00050824  LAB_ram_00050824: cmp r28,r17
ram:00050826  bnc 0x0005082c
ram:00050828  cmp r0,r29
ram:0005082a  bne 0x0005080c
ram:0005082c  LAB_ram_0005082c: mov r29,r10
ram:0005082e  ld.w 0x8[sp],r29
ram:00050832  ld.w 0x14[sp],lp
ram:00050836  ld.w 0xc[sp],r28
ram:0005083a  ld.w 0x10[sp],r27
ram:0005083e  zxb r10
ram:00050840  addi 0x18,sp,sp
ram:00050844  jmp [lp]
*/
