// CCGIStore_StoreBuffer @ ram:0006174c  (176 bytes)

/* [object][picture number][length16][pixels] */

uint CCGIStore_StoreBuffer(byte *param_1,undefined1 *param_2)

{
  bool bVar1;
  undefined1 uVar2;
  ushort uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar7 = 0;
  if (param_2 != (undefined1 *)0x0) {
    uVar2 = *param_2;
    log_begin(0x16,8);
    log_printf("StoreBuffer() idx: %d",uVar2);
    puVar4 = (undefined1 *)CCGIStore_Object(param_1,uVar2);
    if (puVar4 != (undefined1 *)0x0) {
      *puVar4 = param_2[1];
      uVar3 = CONCAT11(param_2[2],param_2[3]);
      uVar6 = (uint)uVar3;
      uVar7 = uVar6 + 4 & 0xffff;
      uVar5 = 0x1090 / *param_1 - 0x12;
      bVar1 = uVar6 <= (uVar5 & 0xffff);
      *(ushort *)(puVar4 + 10) = uVar3 * bVar1 + (short)uVar5 * (ushort)!bVar1;
      puVar4[0xf] = 1;
      CCGIStore_Update(param_1,uVar2,param_2 + 4);
    }
  }
  return uVar7;
}


/* ---- disassembly ----
ram:0006174c  addi -0x14,sp,sp
ram:00061750  st.w lp,0x10[sp]
ram:00061754  st.w r26,0xc[sp]
ram:00061758  st.w r27,0x8[sp]
ram:0006175c  st.w r28,0x4[sp]
ram:00061760  st.w r29,0x0[sp]
ram:00061764  mov r6,r26
ram:00061766  mov r7,r29
ram:00061768  mov 0x0,r28
ram:0006176a  cmp r0,r29
ram:0006176c  be 0x000617de
ram:0006176e  ld.bu 0x0[r29],r27
ram:00061772  movea 0x16,r0,r6
ram:00061776  mov 0x8,r7
ram:00061778  jarl 0x0002e1e8,lp
ram:0006177c  mov r27,r7
ram:0006177e  mov 0xcb5b4,r6
ram:00061784  jarl 0x0002e230,lp
ram:00061788  mov r26,r6
ram:0006178a  mov r27,r7
ram:0006178c  jarl 0x000611a8,lp
ram:00061790  mov r10,r17
ram:00061792  cmp r0,r17
ram:00061794  be 0x000617de
ram:00061796  ld.bu 0x1[r29],r15
ram:0006179a  movea 0x1090,r0,r16
ram:0006179e  st.b r15,0x0[r17]
ram:000617a2  ld.bu 0x2[r29],r14
ram:000617a6  ld.bu 0x3[r29],r13
ram:000617aa  mov r26,r6
ram:000617ac  mov r27,r7
ram:000617ae  shl 0x8,r14
ram:000617b0  add r14,r13
ram:000617b2  ld.bu 0x0[r26],r14
ram:000617b6  zxh r13
ram:000617b8  addi 0x4,r13,r28
ram:000617bc  zxh r28
ram:000617be  divh r14,r16
ram:000617c0  addi -0x12,r16,r10
ram:000617c4  zxh r10
ram:000617c6  cmp r13,r10
ram:000617c8  cmovge r13,r10,r11
ram:000617cc  st.h r11,0xa[r17]
ram:000617d0  mov 0x1,r10
ram:000617d2  st.b r10,0xf[r17]
ram:000617d6  addi 0x4,r29,r8
ram:000617da  jarl 0x000616a2,lp
ram:000617de  LAB_ram_000617de: mov r28,r10
ram:000617e0  ld.w 0x4[sp],r28
ram:000617e4  ld.w 0x10[sp],lp
ram:000617e8  ld.w 0x0[sp],r29
ram:000617ec  ld.w 0x8[sp],r27
ram:000617f0  ld.w 0xc[sp],r26
ram:000617f4  zxh r10
ram:000617f6  addi 0x14,sp,sp
ram:000617fa  jmp [lp]
*/
