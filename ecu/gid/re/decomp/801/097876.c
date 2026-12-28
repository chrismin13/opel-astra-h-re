// FUN_ram_00097876 @ ram:00097876  (520 bytes)

void FUN_ram_00097876(int param_1)

{
  uint uVar1;
  
  *(undefined1 *)(param_1 + 0x90) = 1;
  FUN_ram_0008bda4(param_1 + 0x8c,0);
  FUN_ram_0008bf1e(param_1 + 0x8c,0x21,0);
  *(undefined1 *)(param_1 + 0xa0) = 2;
  FUN_ram_0008bda4(param_1 + 0x9c,0);
  FUN_ram_0008befc(param_1 + 0x9c,0xd,2);
  *(undefined1 *)(param_1 + 0xb0) = 3;
  FUN_ram_0008bda4(param_1 + 0xac,0);
  FUN_ram_0008befc(param_1 + 0xac,4,0x22);
  *(undefined1 *)(param_1 + 0xc0) = 4;
  FUN_ram_0008bda4(param_1 + 0xbc,0);
  FUN_ram_0008befc(param_1 + 0xbc,0xc,0x20);
  *(undefined1 *)(param_1 + 0xd0) = 5;
  FUN_ram_0008bda4(param_1 + 0xcc,0);
  FUN_ram_0008befc(param_1 + 0xcc,3,0xb0);
  *(undefined1 *)(param_1 + 0xe0) = 6;
  FUN_ram_0008bda4(param_1 + 0xdc,0x4000);
  FUN_ram_0008bf60(param_1 + 0xdc,0,0);
  *(undefined1 *)(param_1 + 0xc) = 0x93;
  FUN_ram_0008f2ba(param_1,1);
  FUN_ram_0008f2a2(param_1,6);
  for (uVar1 = 0; uVar1 < 5; uVar1 = uVar1 + 1 & 0xffff) {
    FUN_ram_0008f0a6(param_1,uVar1 * 0x10 + param_1 + 0x8c);
  }
  FUN_ram_0008f0a6(param_1,param_1 + 0xdc);
  return;
}


/* ---- disassembly ----
ram:00097876  add -0x10,sp
ram:00097878  st.w lp,0xc[sp]
ram:0009787c  st.w r27,0x8[sp]
ram:00097880  st.w r28,0x4[sp]
ram:00097884  st.w r29,0x0[sp]
ram:00097888  mov r6,r28
ram:0009788a  mov 0x0,r29
ram:0009788c  mov r29,r16
ram:0009788e  shl 0x4,r16
ram:00097890  mov r16,r17
ram:00097892  movea 0x8c,r28,r14
ram:00097896  mov r17,r15
ram:00097898  add r14,r15
ram:0009789a  mov r15,r10
ram:0009789c  mov 0x1,r13
ram:0009789e  st.b r13,0x4[r10]
ram:000978a2  mov r29,r11
ram:000978a4  shl 0x4,r11
ram:000978a6  mov r11,r12
ram:000978a8  movea 0x8c,r28,r17
ram:000978ac  mov r12,r10
ram:000978ae  add r17,r10
ram:000978b0  mov r10,r6
ram:000978b2  mov 0x0,r7
ram:000978b4  jarl 0x0008bda4,lp
ram:000978b8  mov r29,r10
ram:000978ba  add 0x1,r29
ram:000978bc  zxh r29
ram:000978be  mov r10,r15
ram:000978c0  shl 0x4,r15
ram:000978c2  mov r15,r16
ram:000978c4  movea 0x8c,r28,r13
ram:000978c8  mov r16,r14
ram:000978ca  add r13,r14
ram:000978cc  mov r14,r6
ram:000978ce  movea 0x21,r0,r7
ram:000978d2  mov 0x0,r8
ram:000978d4  jarl 0x0008bf1e,lp
ram:000978d8  mov r29,r11
ram:000978da  shl 0x4,r11
ram:000978dc  mov r11,r12
ram:000978de  movea 0x8c,r28,r17
ram:000978e2  mov r12,r10
ram:000978e4  add r17,r10
ram:000978e6  mov 0x2,r16
ram:000978e8  st.b r16,0x4[r10]
ram:000978ec  mov r29,r14
ram:000978ee  shl 0x4,r14
ram:000978f0  mov r14,r15
ram:000978f2  movea 0x8c,r28,r12
ram:000978f6  mov r15,r13
ram:000978f8  add r12,r13
ram:000978fa  mov r13,r6
ram:000978fc  mov 0x0,r7
ram:000978fe  jarl 0x0008bda4,lp
ram:00097902  mov r29,r10
ram:00097904  add 0x1,r29
ram:00097906  zxh r29
ram:00097908  shl 0x4,r10
ram:0009790a  mov r10,r11
ram:0009790c  movea 0x8c,r28,r16
ram:00097910  mov r11,r17
ram:00097912  add r16,r17
ram:00097914  mov r17,r6
ram:00097916  mov 0xd,r7
ram:00097918  mov 0x2,r8
ram:0009791a  jarl 0x0008befc,lp
ram:0009791e  mov r29,r14
ram:00097920  shl 0x4,r14
ram:00097922  mov r14,r15
ram:00097924  movea 0x8c,r28,r12
ram:00097928  mov r15,r13
ram:0009792a  add r12,r13
ram:0009792c  mov r13,r10
ram:0009792e  mov 0x3,r11
ram:00097930  st.b r11,0x4[r10]
ram:00097934  mov r29,r17
ram:00097936  shl 0x4,r17
ram:00097938  mov r17,r10
ram:0009793a  movea 0x8c,r28,r15
ram:0009793e  mov r10,r16
ram:00097940  add r15,r16
ram:00097942  mov r16,r6
ram:00097944  mov 0x0,r7
ram:00097946  jarl 0x0008bda4,lp
ram:0009794a  mov r29,r10
ram:0009794c  add 0x1,r29
ram:0009794e  zxh r29
ram:00097950  mov r10,r13
ram:00097952  shl 0x4,r13
ram:00097954  mov r13,r14
ram:00097956  movea 0x8c,r28,r11
ram:0009795a  mov r14,r12
ram:0009795c  add r11,r12
ram:0009795e  mov r12,r6
ram:00097960  mov 0x4,r7
ram:00097962  movea 0x22,r0,r8
ram:00097966  jarl 0x0008befc,lp
ram:0009796a  mov r29,r17
ram:0009796c  shl 0x4,r17
ram:0009796e  mov r17,r10
ram:00097970  movea 0x8c,r28,r15
ram:00097974  mov r10,r16
ram:00097976  add r15,r16
ram:00097978  mov r16,r10
ram:0009797a  mov 0x4,r14
ram:0009797c  st.b r14,0x4[r10]
ram:00097980  mov r29,r12
ram:00097982  shl 0x4,r12
ram:00097984  mov r12,r13
ram:00097986  movea 0x8c,r28,r10
ram:0009798a  mov r13,r11
ram:0009798c  add r10,r11
ram:0009798e  mov r11,r6
ram:00097990  mov 0x0,r7
ram:00097992  jarl 0x0008bda4,lp
ram:00097996  mov r29,r10
ram:00097998  add 0x1,r29
ram:0009799a  zxh r29
ram:0009799c  mov r10,r16
ram:0009799e  shl 0x4,r16
ram:000979a0  mov r16,r17
ram:000979a2  movea 0x8c,r28,r14
ram:000979a6  mov r17,r15
ram:000979a8  add r14,r15
ram:000979aa  mov r15,r6
ram:000979ac  mov 0xc,r7
ram:000979ae  movea 0x20,r0,r8
ram:000979b2  jarl 0x0008befc,lp
ram:000979b6  mov r29,r12
ram:000979b8  shl 0x4,r12
ram:000979ba  mov r12,r13
ram:000979bc  movea 0x8c,r28,r10
ram:000979c0  mov r13,r11
ram:000979c2  add r10,r11
ram:000979c4  mov r11,r10
ram:000979c6  mov 0x5,r17
ram:000979c8  st.b r17,0x4[r10]
ram:000979cc  mov r29,r15
ram:000979ce  shl 0x4,r15
ram:000979d0  mov r15,r16
ram:000979d2  movea 0x8c,r28,r13
ram:000979d6  mov r16,r14
ram:000979d8  add r13,r14
ram:000979da  mov r14,r6
ram:000979dc  mov 0x0,r7
ram:000979de  jarl 0x0008bda4,lp
ram:000979e2  mov r29,r10
ram:000979e4  add 0x1,r29
ram:000979e6  zxh r29
ram:000979e8  mov r10,r11
ram:000979ea  shl 0x4,r11
ram:000979ec  mov r11,r12
ram:000979ee  movea 0x8c,r28,r17
ram:000979f2  mov r12,r10
ram:000979f4  add r17,r10
ram:000979f6  mov r10,r6
ram:000979f8  mov 0x3,r7
ram:000979fa  movea 0xb0,r0,r8
ram:000979fe  jarl 0x0008befc,lp
ram:00097a02  mov 0x6,r16
ram:00097a04  st.b r16,0xe0[r28]
ram:00097a08  movea 0xdc,r28,r6
ram:00097a0c  movea 0x4000,r0,r7
ram:00097a10  jarl 0x0008bda4,lp
ram:00097a14  movea 0xdc,r28,r6
ram:00097a18  mov 0x0,r7
ram:00097a1a  mov 0x0,r8
ram:00097a1c  jarl 0x0008bf60,lp
ram:00097a20  movea 0x93,r0,r15
ram:00097a24  st.b r15,0xc[r28]
ram:00097a28  mov r28,r6
ram:00097a2a  mov 0x1,r7
ram:00097a2c  jarl 0x0008f2ba,lp
ram:00097a30  mov r28,r6
ram:00097a32  mov 0x6,r7
ram:00097a34  jarl 0x0008f2a2,lp
ram:00097a38  mov 0x0,r27
ram:00097a3a  br 0x00097a56
ram:00097a3c  LAB_ram_00097a3c: mov r28,r6
ram:00097a3e  mov r27,r13
ram:00097a40  shl 0x4,r13
ram:00097a42  mov r13,r14
ram:00097a44  movea 0x8c,r28,r11
ram:00097a48  mov r14,r12
ram:00097a4a  add r11,r12
ram:00097a4c  mov r12,r7
ram:00097a4e  jarl 0x0008f0a6,lp
ram:00097a52  add 0x1,r27
ram:00097a54  zxh r27
ram:00097a56  LAB_ram_00097a56: mov r27,r10
ram:00097a58  mov r29,r17
ram:00097a5a  cmp r17,r10
ram:00097a5c  bc 0x00097a3c
ram:00097a5e  mov r28,r6
ram:00097a60  movea 0xdc,r28,r7
ram:00097a64  jarl 0x0008f0a6,lp
ram:00097a68  ld.w 0xc[sp],lp
ram:00097a6c  ld.w 0x0[sp],r29
ram:00097a70  ld.w 0x4[sp],r28
ram:00097a74  ld.w 0x8[sp],r27
ram:00097a78  addi 0x10,sp,sp
ram:00097a7c  jmp [lp]
*/
