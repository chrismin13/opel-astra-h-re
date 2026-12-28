// FUN_ram_000a8652 @ ram:000a8652  (424 bytes)

void FUN_ram_000a8652(uint param_1,uint param_2)

{
  uint uVar1;
  
  param_1 = param_1 & 0xffff;
  uVar1 = (param_2 & 0xffff) / 6 & 0xff;
  FUN_ram_00008a18();
  FUN_ram_000a8110(0xa0,param_1 + 0x16 & 0xff,&DAT_ram_03ffa064 + param_1,uVar1);
  FUN_ram_00008a18();
  FUN_ram_000a8110(0xa0,uVar1 + param_1 + 0x16 & 0xff,&DAT_ram_03ffa064 + uVar1 + param_1,uVar1);
  FUN_ram_00008a18();
  FUN_ram_000a8110(0xa0,uVar1 * 2 + param_1 + 0x16 & 0xff,&DAT_ram_03ffa064 + uVar1 * 2 + param_1,
                   uVar1);
  FUN_ram_00008a18();
  FUN_ram_000a8110(0xa0,uVar1 * 3 + param_1 + 0x16 & 0xff,&DAT_ram_03ffa064 + uVar1 * 3 + param_1,
                   uVar1);
  FUN_ram_00008a18();
  FUN_ram_000a8110(0xa0,uVar1 * 4 + param_1 + 0x16 & 0xff,&DAT_ram_03ffa064 + uVar1 * 4 + param_1,
                   uVar1);
  FUN_ram_00008a18();
  FUN_ram_000a8110(0xa0,uVar1 * 5 + param_1 + 0x16 & 0xff,&DAT_ram_03ffa064 + uVar1 * 5 + param_1,
                   (param_2 & 0xffff) + uVar1 * -5 & 0xff);
  FUN_ram_00008a18();
  return;
}


/* ---- disassembly ----
ram:000a8652  add -0x10,sp
ram:000a8654  st.w lp,0xc[sp]
ram:000a8658  st.w r27,0x8[sp]
ram:000a865c  st.w r28,0x4[sp]
ram:000a8660  st.w r29,0x0[sp]
ram:000a8664  mov r6,r28
ram:000a8666  zxh r28
ram:000a8668  mov r7,r27
ram:000a866a  zxh r27
ram:000a866c  mov 0x6,r16
ram:000a866e  mov r27,r17
ram:000a8670  divh r16,r17
ram:000a8672  mov r17,r15
ram:000a8674  zxb r15
ram:000a8676  mov r15,r29
ram:000a8678  jarl 0x00008a18,lp
ram:000a867c  mov r28,r14
ram:000a867e  addi 0x16,r14,r13
ram:000a8682  mov r13,r12
ram:000a8684  zxb r12
ram:000a8686  mov r12,r11
ram:000a8688  mov r11,r7
ram:000a868a  mov 0x3ffa064,r17
ram:000a8690  mov r28,r10
ram:000a8692  add r17,r10
ram:000a8694  mov r10,r8
ram:000a8696  mov r29,r16
ram:000a8698  mov r16,r9
ram:000a869a  movea 0xa0,r0,r6
ram:000a869e  jarl 0x000a8110,lp
ram:000a86a2  jarl 0x00008a18,lp
ram:000a86a6  mov r28,r15
ram:000a86a8  addi 0x16,r15,r14
ram:000a86ac  mov r29,r13
ram:000a86ae  mov r13,r12
ram:000a86b0  add r14,r12
ram:000a86b2  mov r12,r11
ram:000a86b4  zxb r11
ram:000a86b6  mov r11,r10
ram:000a86b8  mov r10,r7
ram:000a86ba  mov r28,r17
ram:000a86bc  mov r29,r16
ram:000a86be  mov r16,r15
ram:000a86c0  add r17,r15
ram:000a86c2  mov 0x3ffa064,r13
ram:000a86c8  mov r15,r14
ram:000a86ca  add r13,r14
ram:000a86cc  mov r14,r8
ram:000a86ce  mov r29,r12
ram:000a86d0  mov r12,r9
ram:000a86d2  movea 0xa0,r0,r6
ram:000a86d6  jarl 0x000a8110,lp
ram:000a86da  jarl 0x00008a18,lp
ram:000a86de  mov r28,r11
ram:000a86e0  addi 0x16,r11,r10
ram:000a86e4  mov r29,r16
ram:000a86e6  shl 0x1,r16
ram:000a86e8  mov r16,r17
ram:000a86ea  mov r17,r15
ram:000a86ec  add r10,r15
ram:000a86ee  mov r15,r14
ram:000a86f0  zxb r14
ram:000a86f2  mov r14,r13
ram:000a86f4  mov r13,r7
ram:000a86f6  mov r28,r12
ram:000a86f8  mov r29,r10
ram:000a86fa  shl 0x1,r10
ram:000a86fc  mov r10,r11
ram:000a86fe  mov r11,r17
ram:000a8700  add r12,r17
ram:000a8702  mov 0x3ffa064,r15
ram:000a8708  mov r17,r16
ram:000a870a  add r15,r16
ram:000a870c  mov r16,r8
ram:000a870e  mov r29,r14
ram:000a8710  mov r14,r9
ram:000a8712  movea 0xa0,r0,r6
ram:000a8716  jarl 0x000a8110,lp
ram:000a871a  jarl 0x00008a18,lp
ram:000a871e  mov r28,r13
ram:000a8720  addi 0x16,r13,r12
ram:000a8724  mulhi 0x3,r29,r11
ram:000a8728  mov r11,r10
ram:000a872a  add r12,r10
ram:000a872c  mov r10,r17
ram:000a872e  zxb r17
ram:000a8730  mov r17,r16
ram:000a8732  mov r16,r7
ram:000a8734  mov r28,r15
ram:000a8736  mulhi 0x3,r29,r14
ram:000a873a  mov r14,r13
ram:000a873c  add r15,r13
ram:000a873e  mov 0x3ffa064,r11
ram:000a8744  mov r13,r12
ram:000a8746  add r11,r12
ram:000a8748  mov r12,r8
ram:000a874a  mov r29,r10
ram:000a874c  mov r10,r9
ram:000a874e  movea 0xa0,r0,r6
ram:000a8752  jarl 0x000a8110,lp
ram:000a8756  jarl 0x00008a18,lp
ram:000a875a  mov r28,r17
ram:000a875c  addi 0x16,r17,r16
ram:000a8760  mov r29,r14
ram:000a8762  shl 0x2,r14
ram:000a8764  mov r14,r15
ram:000a8766  mov r15,r13
ram:000a8768  add r16,r13
ram:000a876a  mov r13,r12
ram:000a876c  zxb r12
ram:000a876e  mov r12,r11
ram:000a8770  mov r11,r7
ram:000a8772  mov r28,r10
ram:000a8774  mov r29,r16
ram:000a8776  shl 0x2,r16
ram:000a8778  mov r16,r17
ram:000a877a  mov r17,r15
ram:000a877c  add r10,r15
ram:000a877e  mov 0x3ffa064,r13
ram:000a8784  mov r15,r14
ram:000a8786  add r13,r14
ram:000a8788  mov r14,r8
ram:000a878a  mov r29,r12
ram:000a878c  mov r12,r9
ram:000a878e  movea 0xa0,r0,r6
ram:000a8792  jarl 0x000a8110,lp
ram:000a8796  jarl 0x00008a18,lp
ram:000a879a  mov r28,r11
ram:000a879c  addi 0x16,r11,r10
ram:000a87a0  mulhi 0x5,r29,r17
ram:000a87a4  mov r17,r16
ram:000a87a6  add r10,r16
ram:000a87a8  mov r16,r15
ram:000a87aa  zxb r15
ram:000a87ac  mov r15,r14
ram:000a87ae  mov r14,r7
ram:000a87b0  mov r28,r13
ram:000a87b2  mulhi 0x5,r29,r12
ram:000a87b6  mov r12,r11
ram:000a87b8  add r13,r11
ram:000a87ba  mov 0x3ffa064,r17
ram:000a87c0  mov r11,r10
ram:000a87c2  add r17,r10
ram:000a87c4  mov r10,r8
ram:000a87c6  mov r27,r16
ram:000a87c8  mulhi 0x5,r29,r15
ram:000a87cc  mov r16,r14
ram:000a87ce  sub r15,r14
ram:000a87d0  mov r14,r13
ram:000a87d2  zxb r13
ram:000a87d4  mov r13,r12
ram:000a87d6  mov r12,r9
ram:000a87d8  movea 0xa0,r0,r6
ram:000a87dc  jarl 0x000a8110,lp
ram:000a87e0  jarl 0x00008a18,lp
ram:000a87e4  ld.w 0xc[sp],lp
ram:000a87e8  ld.w 0x0[sp],r29
ram:000a87ec  ld.w 0x4[sp],r28
ram:000a87f0  ld.w 0x8[sp],r27
ram:000a87f4  addi 0x10,sp,sp
ram:000a87f8  jmp [lp]
*/
