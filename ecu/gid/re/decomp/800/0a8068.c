// FUN_ram_000a8068 @ ram:000a8068  (168 bytes)

void FUN_ram_000a8068(undefined1 param_1,undefined1 param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  
  FUN_ram_000a7c68();
  iVar1 = FUN_ram_000a7fa8(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_000a7fa8(param_2);
    if (iVar1 == 0) {
      for (uVar2 = 0; uVar2 < (param_4 & 0xff); uVar2 = uVar2 + 1 & 0xffff) {
        iVar1 = FUN_ram_000a7fa8(*(undefined1 *)(uVar2 + param_3));
        if (iVar1 != 0) {
          DAT_ram_01041930 = 5;
          uVar2 = param_4 & 0xff;
        }
      }
    }
    else {
      DAT_ram_01041930 = 4;
    }
  }
  else {
    DAT_ram_01041930 = 2;
  }
  FUN_ram_000a7d5e();
  return;
}


/* ---- disassembly ----
ram:000a8068  addi -0x14,sp,sp
ram:000a806c  st.w lp,0x10[sp]
ram:000a8070  st.w r26,0xc[sp]
ram:000a8074  st.w r27,0x8[sp]
ram:000a8078  st.w r28,0x4[sp]
ram:000a807c  st.w r29,0x0[sp]
ram:000a8080  mov r6,r29
ram:000a8082  zxb r29
ram:000a8084  mov r7,r27
ram:000a8086  zxb r27
ram:000a8088  mov r8,r26
ram:000a808a  mov r9,r28
ram:000a808c  zxb r28
ram:000a808e  jarl 0x000a7c68,lp
ram:000a8092  mov r29,r17
ram:000a8094  mov r17,r6
ram:000a8096  jarl 0x000a7fa8,lp
ram:000a809a  cmp r0,r10
ram:000a809c  bne 0x000a80e8
ram:000a809e  mov r27,r16
ram:000a80a0  mov r16,r6
ram:000a80a2  jarl 0x000a7fa8,lp
ram:000a80a6  cmp r0,r10
ram:000a80a8  bne 0x000a80dc
ram:000a80aa  mov 0x0,r29
ram:000a80ac  br 0x000a80d2
ram:000a80ae  LAB_ram_000a80ae: mov r29,r15
ram:000a80b0  add r26,r15
ram:000a80b2  ld.bu 0x0[r15],r14
ram:000a80b6  mov r14,r6
ram:000a80b8  jarl 0x000a7fa8,lp
ram:000a80bc  cmp r0,r10
ram:000a80be  be 0x000a80ce
ram:000a80c0  mov 0x5,r13
ram:000a80c2  movhi 0x104,r0,r1
ram:000a80c6  st.w r13,0x1930[r1]
ram:000a80ca  mov r28,r12
ram:000a80cc  mov r12,r29
ram:000a80ce  LAB_ram_000a80ce: add 0x1,r29
ram:000a80d0  zxh r29
ram:000a80d2  LAB_ram_000a80d2: mov r29,r11
ram:000a80d4  mov r28,r10
ram:000a80d6  cmp r10,r11
ram:000a80d8  bc 0x000a80ae
ram:000a80da  br 0x000a80f2
ram:000a80dc  LAB_ram_000a80dc: mov 0x4,r17
ram:000a80de  movhi 0x104,r0,r1
ram:000a80e2  st.w r17,0x1930[r1]
ram:000a80e6  br 0x000a80f2
ram:000a80e8  LAB_ram_000a80e8: mov 0x2,r16
ram:000a80ea  movhi 0x104,r0,r1
ram:000a80ee  st.w r16,0x1930[r1]
ram:000a80f2  LAB_ram_000a80f2: jarl 0x000a7d5e,lp
ram:000a80f6  ld.w 0x10[sp],lp
ram:000a80fa  ld.w 0x0[sp],r29
ram:000a80fe  ld.w 0x4[sp],r28
ram:000a8102  ld.w 0x8[sp],r27
ram:000a8106  ld.w 0xc[sp],r26
ram:000a810a  addi 0x14,sp,sp
ram:000a810e  jmp [lp]
*/
