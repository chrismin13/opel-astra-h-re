// FUN_ram_000a8928 @ ram:000a8928  (140 bytes)

void FUN_ram_000a8928(undefined4 param_1,ushort param_2)

{
  int iVar1;
  undefined1 uStack_d;
  
  if (param_2 < 0x41) {
    FUN_ram_000a9fea();
    DAT_ram_01002574 = 0;
    DAT_ram_01002576 = 0;
    DAT_ram_0100257a = param_2;
    FUN_ram_00038216(&DAT_ram_01041938,param_1,param_2);
    FUN_ram_000a9fc8();
    iVar1 = FUN_ram_00037fca(&DAT_ram_01041938,&uStack_d);
    if (iVar1 != 0) {
      DAT_ram_01002574 = DAT_ram_01002574 + 1;
      FUN_ram_000aa01a(3,uStack_d);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a8928  add -0x10,sp
ram:000a892a  st.w lp,0xc[sp]
ram:000a892e  st.w r28,0x8[sp]
ram:000a8932  st.w r29,0x4[sp]
ram:000a8936  mov r6,r28
ram:000a8938  mov r7,r29
ram:000a893a  zxh r29
ram:000a893c  mov r29,r17
ram:000a893e  addi -0x41,r17,r0
ram:000a8942  bc 0x000a89a2
ram:000a8944  jarl 0x000a9fea,lp
ram:000a8948  movhi 0x100,r0,r1
ram:000a894c  st.h r29,0x257a[r1]
ram:000a8950  movhi 0x100,r0,r1
ram:000a8954  st.h r0,0x2574[r1]
ram:000a8958  movhi 0x100,r0,r1
ram:000a895c  st.b r0,0x2576[r1]
ram:000a8960  mov r28,r7
ram:000a8962  mov r29,r16
ram:000a8964  mov r16,r8
ram:000a8966  mov 0x1041938,r6
ram:000a896c  jarl 0x00038216,lp
ram:000a8970  jarl 0x000a9fc8,lp
ram:000a8974  mov 0x1041938,r6
ram:000a897a  movea 0x3,sp,r7
ram:000a897e  jarl 0x00037fca,lp
ram:000a8982  cmp r0,r10
ram:000a8984  be 0x000a89a2
ram:000a8986  mov 0x1002574,r10
ram:000a898c  ld.hu 0x0[r10],r15
ram:000a8990  add 0x1,r15
ram:000a8992  st.h r15,0x0[r10]
ram:000a8996  ld.bu 0x3[sp],r14
ram:000a899a  mov r14,r7
ram:000a899c  mov 0x3,r6
ram:000a899e  jarl 0x000aa01a,lp
ram:000a89a2  LAB_ram_000a89a2: ld.w 0xc[sp],lp
ram:000a89a6  ld.w 0x4[sp],r29
ram:000a89aa  ld.w 0x8[sp],r28
ram:000a89ae  addi 0x10,sp,sp
ram:000a89b2  jmp [lp]
*/
