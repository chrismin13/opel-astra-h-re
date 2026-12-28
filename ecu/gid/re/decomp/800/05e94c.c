// FUN_ram_0005e94c @ ram:0005e94c  (148 bytes)

undefined4
FUN_ram_0005e94c(undefined4 param_1,ushort param_2,uint param_3,uint param_4,undefined2 *param_5)

{
  undefined *puVar1;
  uint uVar2;
  
  param_4 = param_4 & 0xff;
  if ((PTR_DAT_ram_000fba24_ram_000f5d20 != (undefined *)0x0) && (0xfd < param_2)) {
    puVar1 = PTR_DAT_ram_000fba24_ram_000f5d20;
    if (param_2 != 0xfe) {
      puVar1 = PTR_DAT_ram_000fba24_ram_000f5d20 + 0x2a;
    }
    if ((puVar1 != (undefined *)0x0) && ((param_3 & 0xff) < 2)) {
      if (param_2 == 0xfe) {
        uVar2 = 4;
        if (param_4 != 5) {
          uVar2 = param_4;
        }
      }
      else {
        uVar2 = 8;
        if (param_4 != 9) {
          uVar2 = param_4;
        }
      }
      *param_5 = *(undefined2 *)(puVar1 + 2);
      param_5[1] = *(undefined2 *)(puVar1 + 4);
      return *(undefined4 *)
              (PTR_PTR_ram_000f5c9c +
              (uint)*(ushort *)(puVar1 + (uVar2 + (param_3 & 0xff) * 9) * 2 + 6) * 4);
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0005e94c  add -0x8,sp
ram:0005e94e  zxh r7
ram:0005e950  st.w r28,0x4[sp]
ram:0005e954  st.w r29,0x0[sp]
ram:0005e958  mov r8,r29
ram:0005e95a  movhi 0xf,r0,r8
ram:0005e95e  ld.w 0x5d20[r8],r8
ram:0005e962  zxb r29
ram:0005e964  zxb r9
ram:0005e966  ld.w 0x8[sp],r28
ram:0005e96a  cmp r0,r8
ram:0005e96c  be 0x0005e986
ram:0005e96e  addi -0xfe,r7,r0
ram:0005e972  bnc 0x0005e986
ram:0005e974  addi -0xfe,r7,r0
ram:0005e978  be 0x0005e97e
ram:0005e97a  addi 0x2a,r8,r8
ram:0005e97e  LAB_ram_0005e97e: cmp r0,r8
ram:0005e980  be 0x0005e986
ram:0005e982  cmp 0x1,r29
ram:0005e984  bnh 0x0005e98a
ram:0005e986  LAB_ram_0005e986: mov 0x0,r10
ram:0005e988  br 0x0005e9d4
ram:0005e98a  LAB_ram_0005e98a: addi -0xfe,r7,r0
ram:0005e98e  bne 0x0005e99c
ram:0005e990  mov 0x4,r12
ram:0005e992  cmp 0x5,r9
ram:0005e994  be 0x0005e9a6
ram:0005e996  mov r9,r12
ram:0005e998  zxb r12
ram:0005e99a  br 0x0005e9a6
ram:0005e99c  LAB_ram_0005e99c: mov 0x8,r12
ram:0005e99e  cmp 0x9,r9
ram:0005e9a0  be 0x0005e9a6
ram:0005e9a2  mov r9,r12
ram:0005e9a4  zxb r12
ram:0005e9a6  LAB_ram_0005e9a6: mulhi 0x9,r29,r15
ram:0005e9aa  ld.h 0x2[r8],r17
ram:0005e9ae  add r15,r12
ram:0005e9b0  shl 0x1,r12
ram:0005e9b2  st.h r17,0x0[r28]
ram:0005e9b6  ld.h 0x4[r8],r16
ram:0005e9ba  add r8,r12
ram:0005e9bc  st.h r16,0x2[r28]
ram:0005e9c0  ld.hu 0x6[r12],r14
ram:0005e9c4  movhi 0xf,r0,r12
ram:0005e9c8  ld.w 0x5c9c[r12],r12
ram:0005e9cc  shl 0x2,r14
ram:0005e9ce  add r12,r14
ram:0005e9d0  ld.w 0x0[r14],r10
ram:0005e9d4  LAB_ram_0005e9d4: ld.w 0x4[sp],r28
ram:0005e9d8  ld.w 0x0[sp],r29
ram:0005e9dc  add 0x8,sp
ram:0005e9de  jmp [lp]
*/
