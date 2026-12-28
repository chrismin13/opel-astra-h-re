// FUN_ram_000557c2 @ ram:000557c2  (168 bytes)

void FUN_ram_000557c2(int param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  undefined1 auStack_f [3];
  
  uVar3 = (uint)*(ushort *)(param_1 + 0x932);
  uVar2 = (uint)*(ushort *)(param_1 + 0x704);
  bVar1 = false;
  if ((uVar3 < uVar2) && (uVar2 <= *(byte *)(param_1 + 0x934) + uVar3)) {
    bVar1 = true;
    FUN_ram_00054398(param_1 + 0x704,uVar2 - uVar3 & 0xff,0);
  }
  uVar3 = (uint)*(ushort *)(param_1 + 0x706);
  uVar2 = (uint)*(byte *)(param_1 + 0x934) + (uint)*(ushort *)(param_1 + 0x932);
  if ((uVar3 < uVar2) && (*(ushort *)(param_1 + 0x932) <= uVar3)) {
    FUN_ram_00054398(param_1 + 0x704,uVar2 - uVar3 & 0xff,1);
  }
  else if (!bVar1) {
    return;
  }
  FUN_ram_000abd58(auStack_f,0,3);
  for (uVar4 = 0; uVar4 < *(byte *)(param_1 + 0x934); uVar4 = uVar4 + 1 & 0xff) {
    FUN_ram_0005430e(param_1 + 0x704,auStack_f,3,*(short *)(param_1 + 0x932) + uVar4);
  }
  return;
}


/* ---- disassembly ----
ram:000557c2  add -0x10,sp
ram:000557c4  st.w lp,0xc[sp]
ram:000557c8  st.w r28,0x8[sp]
ram:000557cc  st.w r29,0x4[sp]
ram:000557d0  mov r6,r29
ram:000557d2  ld.hu 0x932[r29],r10
ram:000557d6  ld.hu 0x704[r29],r7
ram:000557da  mov 0x0,r28
ram:000557dc  cmp r7,r10
ram:000557de  bnc 0x000557fa
ram:000557e0  ld.bu 0x934[r29],r15
ram:000557e4  add r10,r15
ram:000557e6  cmp r7,r15
ram:000557e8  blt 0x000557fa
ram:000557ea  mov 0x1,r28
ram:000557ec  movea 0x704,r29,r6
ram:000557f0  sub r10,r7
ram:000557f2  zxb r7
ram:000557f4  mov 0x0,r8
ram:000557f6  jarl 0x00054398,lp
ram:000557fa  LAB_ram_000557fa: ld.bu 0x934[r29],r7
ram:000557fe  ld.hu 0x932[r29],r16
ram:00055802  ld.hu 0x706[r29],r15
ram:00055806  add r16,r7
ram:00055808  mov r15,r10
ram:0005580a  cmp r10,r7
ram:0005580c  ble 0x00055822
ram:0005580e  cmp r15,r16
ram:00055810  bh 0x00055822
ram:00055812  mov 0x1,r8
ram:00055814  movea 0x704,r29,r6
ram:00055818  sub r10,r7
ram:0005581a  zxb r7
ram:0005581c  jarl 0x00054398,lp
ram:00055820  br 0x00055826
ram:00055822  LAB_ram_00055822: cmp r0,r28
ram:00055824  be 0x00055858
ram:00055826  LAB_ram_00055826: movea 0x1,sp,r6
ram:0005582a  mov 0x0,r7
ram:0005582c  mov 0x3,r8
ram:0005582e  jarl 0x000abd58,lp
ram:00055832  mov 0x0,r28
ram:00055834  br 0x00055850
ram:00055836  LAB_ram_00055836: ld.hu 0x932[r29],r9
ram:0005583a  movea 0x704,r29,r6
ram:0005583e  movea 0x1,sp,r7
ram:00055842  mov 0x3,r8
ram:00055844  add r28,r9
ram:00055846  zxh r9
ram:00055848  jarl 0x0005430e,lp
ram:0005584c  add 0x1,r28
ram:0005584e  zxb r28
ram:00055850  LAB_ram_00055850: ld.bu 0x934[r29],r12
ram:00055854  cmp r12,r28
ram:00055856  bc 0x00055836
ram:00055858  LAB_ram_00055858: ld.w 0x8[sp],r28
ram:0005585c  ld.w 0x4[sp],r29
ram:00055860  ld.w 0xc[sp],lp
ram:00055864  addi 0x10,sp,sp
ram:00055868  jmp [lp]
*/
