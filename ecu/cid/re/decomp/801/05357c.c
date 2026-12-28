// CList_FillEmpty @ ram:0005357c  (168 bytes)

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
ram:0005357c  add -0x10,sp
ram:0005357e  st.w lp,0xc[sp]
ram:00053582  st.w r28,0x8[sp]
ram:00053586  st.w r29,0x4[sp]
ram:0005358a  mov r6,r29
ram:0005358c  ld.hu 0x932[r29],r10
ram:00053590  ld.hu 0x704[r29],r7
ram:00053594  mov 0x0,r28
ram:00053596  cmp r7,r10
ram:00053598  bnc 0x000535b4
ram:0005359a  ld.bu 0x934[r29],r15
ram:0005359e  add r10,r15
ram:000535a0  cmp r7,r15
ram:000535a2  blt 0x000535b4
ram:000535a4  mov 0x1,r28
ram:000535a6  movea 0x704,r29,r6
ram:000535aa  sub r10,r7
ram:000535ac  zxb r7
ram:000535ae  mov 0x0,r8
ram:000535b0  jarl 0x00051fea,lp
ram:000535b4  LAB_ram_000535b4: ld.bu 0x934[r29],r7
ram:000535b8  ld.hu 0x932[r29],r16
ram:000535bc  ld.hu 0x706[r29],r15
ram:000535c0  add r16,r7
ram:000535c2  mov r15,r10
ram:000535c4  cmp r10,r7
ram:000535c6  ble 0x000535dc
ram:000535c8  cmp r15,r16
ram:000535ca  bh 0x000535dc
ram:000535cc  mov 0x1,r8
ram:000535ce  movea 0x704,r29,r6
ram:000535d2  sub r10,r7
ram:000535d4  zxb r7
ram:000535d6  jarl 0x00051fea,lp
ram:000535da  br 0x000535e0
ram:000535dc  LAB_ram_000535dc: cmp r0,r28
ram:000535de  be 0x00053612
ram:000535e0  LAB_ram_000535e0: movea 0x1,sp,r6
ram:000535e4  mov 0x0,r7
ram:000535e6  mov 0x3,r8
ram:000535e8  jarl 0x000aad42,lp
ram:000535ec  mov 0x0,r28
ram:000535ee  br 0x0005360a
ram:000535f0  LAB_ram_000535f0: ld.hu 0x932[r29],r9
ram:000535f4  movea 0x704,r29,r6
ram:000535f8  movea 0x1,sp,r7
ram:000535fc  mov 0x3,r8
ram:000535fe  add r28,r9
ram:00053600  zxh r9
ram:00053602  jarl 0x00051f60,lp
ram:00053606  add 0x1,r28
ram:00053608  zxb r28
ram:0005360a  LAB_ram_0005360a: ld.bu 0x934[r29],r12
ram:0005360e  cmp r12,r28
ram:00053610  bc 0x000535f0
ram:00053612  LAB_ram_00053612: ld.w 0x8[sp],r28
ram:00053616  ld.w 0x4[sp],r29
ram:0005361a  ld.w 0xc[sp],lp
ram:0005361e  addi 0x10,sp,sp
ram:00053622  jmp [lp]
*/
