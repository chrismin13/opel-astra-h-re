// CList_FillEmpty @ ram:0005345a  (168 bytes)

/* no answer after the second request: the missing entries are filled with empty text */

void CList_FillEmpty(int param_1)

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
    ListRange_Grow(param_1 + 0x704,uVar2 - uVar3 & 0xff,0);
  }
  uVar3 = (uint)*(ushort *)(param_1 + 0x706);
  uVar2 = (uint)*(byte *)(param_1 + 0x934) + (uint)*(ushort *)(param_1 + 0x932);
  if ((uVar3 < uVar2) && (*(ushort *)(param_1 + 0x932) <= uVar3)) {
    ListRange_Grow(param_1 + 0x704,uVar2 - uVar3 & 0xff,1);
  }
  else if (!bVar1) {
    return;
  }
  memset(auStack_f,0,3);
  for (uVar4 = 0; uVar4 < *(byte *)(param_1 + 0x934); uVar4 = uVar4 + 1 & 0xff) {
    ListRange_Set(param_1 + 0x704,auStack_f,3,*(short *)(param_1 + 0x932) + uVar4);
  }
  return;
}


/* ---- disassembly ----
ram:0005345a  add -0x10,sp
ram:0005345c  st.w lp,0xc[sp]
ram:00053460  st.w r28,0x8[sp]
ram:00053464  st.w r29,0x4[sp]
ram:00053468  mov r6,r29
ram:0005346a  ld.hu 0x932[r29],r10
ram:0005346e  ld.hu 0x704[r29],r7
ram:00053472  mov 0x0,r28
ram:00053474  cmp r7,r10
ram:00053476  bnc 0x00053492
ram:00053478  ld.bu 0x934[r29],r15
ram:0005347c  add r10,r15
ram:0005347e  cmp r7,r15
ram:00053480  blt 0x00053492
ram:00053482  mov 0x1,r28
ram:00053484  movea 0x704,r29,r6
ram:00053488  sub r10,r7
ram:0005348a  zxb r7
ram:0005348c  mov 0x0,r8
ram:0005348e  jarl 0x00051ec8,lp
ram:00053492  LAB_ram_00053492: ld.bu 0x934[r29],r7
ram:00053496  ld.hu 0x932[r29],r16
ram:0005349a  ld.hu 0x706[r29],r15
ram:0005349e  add r16,r7
ram:000534a0  mov r15,r10
ram:000534a2  cmp r10,r7
ram:000534a4  ble 0x000534ba
ram:000534a6  cmp r15,r16
ram:000534a8  bh 0x000534ba
ram:000534aa  mov 0x1,r8
ram:000534ac  movea 0x704,r29,r6
ram:000534b0  sub r10,r7
ram:000534b2  zxb r7
ram:000534b4  jarl 0x00051ec8,lp
ram:000534b8  br 0x000534be
ram:000534ba  LAB_ram_000534ba: cmp r0,r28
ram:000534bc  be 0x000534f0
ram:000534be  LAB_ram_000534be: movea 0x1,sp,r6
ram:000534c2  mov 0x0,r7
ram:000534c4  mov 0x3,r8
ram:000534c6  jarl 0x000a9e92,lp
ram:000534ca  mov 0x0,r28
ram:000534cc  br 0x000534e8
ram:000534ce  LAB_ram_000534ce: ld.hu 0x932[r29],r9
ram:000534d2  movea 0x704,r29,r6
ram:000534d6  movea 0x1,sp,r7
ram:000534da  mov 0x3,r8
ram:000534dc  add r28,r9
ram:000534de  zxh r9
ram:000534e0  jarl 0x00051e3e,lp
ram:000534e4  add 0x1,r28
ram:000534e6  zxb r28
ram:000534e8  LAB_ram_000534e8: ld.bu 0x934[r29],r12
ram:000534ec  cmp r12,r28
ram:000534ee  bc 0x000534ce
ram:000534f0  LAB_ram_000534f0: ld.w 0x8[sp],r28
ram:000534f4  ld.w 0x4[sp],r29
ram:000534f8  ld.w 0xc[sp],lp
ram:000534fc  addi 0x10,sp,sp
ram:00053500  jmp [lp]
*/
