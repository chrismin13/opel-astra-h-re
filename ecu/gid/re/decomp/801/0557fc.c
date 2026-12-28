// FUN_ram_000557fc @ ram:000557fc  (168 bytes)

void FUN_ram_000557fc(int param_1)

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
    FUN_ram_000543d2(param_1 + 0x704,uVar2 - uVar3 & 0xff,0);
  }
  uVar3 = (uint)*(ushort *)(param_1 + 0x706);
  uVar2 = (uint)*(byte *)(param_1 + 0x934) + (uint)*(ushort *)(param_1 + 0x932);
  if ((uVar3 < uVar2) && (*(ushort *)(param_1 + 0x932) <= uVar3)) {
    FUN_ram_000543d2(param_1 + 0x704,uVar2 - uVar3 & 0xff,1);
  }
  else if (!bVar1) {
    return;
  }
  FUN_ram_000acc18(auStack_f,0,3);
  for (uVar4 = 0; uVar4 < *(byte *)(param_1 + 0x934); uVar4 = uVar4 + 1 & 0xff) {
    FUN_ram_00054348(param_1 + 0x704,auStack_f,3,*(short *)(param_1 + 0x932) + uVar4);
  }
  return;
}


/* ---- disassembly ----
ram:000557fc  add -0x10,sp
ram:000557fe  st.w lp,0xc[sp]
ram:00055802  st.w r28,0x8[sp]
ram:00055806  st.w r29,0x4[sp]
ram:0005580a  mov r6,r29
ram:0005580c  ld.hu 0x932[r29],r10
ram:00055810  ld.hu 0x704[r29],r7
ram:00055814  mov 0x0,r28
ram:00055816  cmp r7,r10
ram:00055818  bnc 0x00055834
ram:0005581a  ld.bu 0x934[r29],r15
ram:0005581e  add r10,r15
ram:00055820  cmp r7,r15
ram:00055822  blt 0x00055834
ram:00055824  mov 0x1,r28
ram:00055826  movea 0x704,r29,r6
ram:0005582a  sub r10,r7
ram:0005582c  zxb r7
ram:0005582e  mov 0x0,r8
ram:00055830  jarl 0x000543d2,lp
ram:00055834  LAB_ram_00055834: ld.bu 0x934[r29],r7
ram:00055838  ld.hu 0x932[r29],r16
ram:0005583c  ld.hu 0x706[r29],r15
ram:00055840  add r16,r7
ram:00055842  mov r15,r10
ram:00055844  cmp r10,r7
ram:00055846  ble 0x0005585c
ram:00055848  cmp r15,r16
ram:0005584a  bh 0x0005585c
ram:0005584c  mov 0x1,r8
ram:0005584e  movea 0x704,r29,r6
ram:00055852  sub r10,r7
ram:00055854  zxb r7
ram:00055856  jarl 0x000543d2,lp
ram:0005585a  br 0x00055860
ram:0005585c  LAB_ram_0005585c: cmp r0,r28
ram:0005585e  be 0x00055892
ram:00055860  LAB_ram_00055860: movea 0x1,sp,r6
ram:00055864  mov 0x0,r7
ram:00055866  mov 0x3,r8
ram:00055868  jarl 0x000acc18,lp
ram:0005586c  mov 0x0,r28
ram:0005586e  br 0x0005588a
ram:00055870  LAB_ram_00055870: ld.hu 0x932[r29],r9
ram:00055874  movea 0x704,r29,r6
ram:00055878  movea 0x1,sp,r7
ram:0005587c  mov 0x3,r8
ram:0005587e  add r28,r9
ram:00055880  zxh r9
ram:00055882  jarl 0x00054348,lp
ram:00055886  add 0x1,r28
ram:00055888  zxb r28
ram:0005588a  LAB_ram_0005588a: ld.bu 0x934[r29],r12
ram:0005588e  cmp r12,r28
ram:00055890  bc 0x00055870
ram:00055892  LAB_ram_00055892: ld.w 0x8[sp],r28
ram:00055896  ld.w 0x4[sp],r29
ram:0005589a  ld.w 0xc[sp],lp
ram:0005589e  addi 0x10,sp,sp
ram:000558a2  jmp [lp]
*/
