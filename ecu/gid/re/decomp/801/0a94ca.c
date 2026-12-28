// FUN_ram_000a94ca @ ram:000a94ca  (424 bytes)

void FUN_ram_000a94ca(uint param_1,uint param_2)

{
  uint uVar1;
  
  param_1 = param_1 & 0xffff;
  uVar1 = (param_2 & 0xffff) / 6 & 0xff;
  FUN_ram_00008a18();
  FUN_ram_000a8f88(0xa0,param_1 + 0x16 & 0xff,&DAT_ram_03ffa064 + param_1,uVar1);
  FUN_ram_00008a18();
  FUN_ram_000a8f88(0xa0,uVar1 + param_1 + 0x16 & 0xff,&DAT_ram_03ffa064 + uVar1 + param_1,uVar1);
  FUN_ram_00008a18();
  FUN_ram_000a8f88(0xa0,uVar1 * 2 + param_1 + 0x16 & 0xff,&DAT_ram_03ffa064 + uVar1 * 2 + param_1,
                   uVar1);
  FUN_ram_00008a18();
  FUN_ram_000a8f88(0xa0,uVar1 * 3 + param_1 + 0x16 & 0xff,&DAT_ram_03ffa064 + uVar1 * 3 + param_1,
                   uVar1);
  FUN_ram_00008a18();
  FUN_ram_000a8f88(0xa0,uVar1 * 4 + param_1 + 0x16 & 0xff,&DAT_ram_03ffa064 + uVar1 * 4 + param_1,
                   uVar1);
  FUN_ram_00008a18();
  FUN_ram_000a8f88(0xa0,uVar1 * 5 + param_1 + 0x16 & 0xff,&DAT_ram_03ffa064 + uVar1 * 5 + param_1,
                   (param_2 & 0xffff) + uVar1 * -5 & 0xff);
  FUN_ram_00008a18();
  return;
}


/* ---- disassembly ----
ram:000a94ca  add -0x10,sp
ram:000a94cc  st.w lp,0xc[sp]
ram:000a94d0  st.w r27,0x8[sp]
ram:000a94d4  st.w r28,0x4[sp]
ram:000a94d8  st.w r29,0x0[sp]
ram:000a94dc  mov r6,r28
ram:000a94de  zxh r28
ram:000a94e0  mov r7,r27
ram:000a94e2  zxh r27
ram:000a94e4  mov 0x6,r16
ram:000a94e6  mov r27,r17
ram:000a94e8  divh r16,r17
ram:000a94ea  mov r17,r15
ram:000a94ec  zxb r15
ram:000a94ee  mov r15,r29
ram:000a94f0  jarl 0x00008a18,lp
ram:000a94f4  mov r28,r14
ram:000a94f6  addi 0x16,r14,r13
ram:000a94fa  mov r13,r12
ram:000a94fc  zxb r12
ram:000a94fe  mov r12,r11
ram:000a9500  mov r11,r7
ram:000a9502  mov 0x3ffa064,r17
ram:000a9508  mov r28,r10
ram:000a950a  add r17,r10
ram:000a950c  mov r10,r8
ram:000a950e  mov r29,r16
ram:000a9510  mov r16,r9
ram:000a9512  movea 0xa0,r0,r6
ram:000a9516  jarl 0x000a8f88,lp
ram:000a951a  jarl 0x00008a18,lp
ram:000a951e  mov r28,r15
ram:000a9520  addi 0x16,r15,r14
ram:000a9524  mov r29,r13
ram:000a9526  mov r13,r12
ram:000a9528  add r14,r12
ram:000a952a  mov r12,r11
ram:000a952c  zxb r11
ram:000a952e  mov r11,r10
ram:000a9530  mov r10,r7
ram:000a9532  mov r28,r17
ram:000a9534  mov r29,r16
ram:000a9536  mov r16,r15
ram:000a9538  add r17,r15
ram:000a953a  mov 0x3ffa064,r13
ram:000a9540  mov r15,r14
ram:000a9542  add r13,r14
ram:000a9544  mov r14,r8
ram:000a9546  mov r29,r12
ram:000a9548  mov r12,r9
ram:000a954a  movea 0xa0,r0,r6
ram:000a954e  jarl 0x000a8f88,lp
ram:000a9552  jarl 0x00008a18,lp
ram:000a9556  mov r28,r11
ram:000a9558  addi 0x16,r11,r10
ram:000a955c  mov r29,r16
ram:000a955e  shl 0x1,r16
ram:000a9560  mov r16,r17
ram:000a9562  mov r17,r15
ram:000a9564  add r10,r15
ram:000a9566  mov r15,r14
ram:000a9568  zxb r14
ram:000a956a  mov r14,r13
ram:000a956c  mov r13,r7
ram:000a956e  mov r28,r12
ram:000a9570  mov r29,r10
ram:000a9572  shl 0x1,r10
ram:000a9574  mov r10,r11
ram:000a9576  mov r11,r17
ram:000a9578  add r12,r17
ram:000a957a  mov 0x3ffa064,r15
ram:000a9580  mov r17,r16
ram:000a9582  add r15,r16
ram:000a9584  mov r16,r8
ram:000a9586  mov r29,r14
ram:000a9588  mov r14,r9
ram:000a958a  movea 0xa0,r0,r6
ram:000a958e  jarl 0x000a8f88,lp
ram:000a9592  jarl 0x00008a18,lp
ram:000a9596  mov r28,r13
ram:000a9598  addi 0x16,r13,r12
ram:000a959c  mulhi 0x3,r29,r11
ram:000a95a0  mov r11,r10
ram:000a95a2  add r12,r10
ram:000a95a4  mov r10,r17
ram:000a95a6  zxb r17
ram:000a95a8  mov r17,r16
ram:000a95aa  mov r16,r7
ram:000a95ac  mov r28,r15
ram:000a95ae  mulhi 0x3,r29,r14
ram:000a95b2  mov r14,r13
ram:000a95b4  add r15,r13
ram:000a95b6  mov 0x3ffa064,r11
ram:000a95bc  mov r13,r12
ram:000a95be  add r11,r12
ram:000a95c0  mov r12,r8
ram:000a95c2  mov r29,r10
ram:000a95c4  mov r10,r9
ram:000a95c6  movea 0xa0,r0,r6
ram:000a95ca  jarl 0x000a8f88,lp
ram:000a95ce  jarl 0x00008a18,lp
ram:000a95d2  mov r28,r17
ram:000a95d4  addi 0x16,r17,r16
ram:000a95d8  mov r29,r14
ram:000a95da  shl 0x2,r14
ram:000a95dc  mov r14,r15
ram:000a95de  mov r15,r13
ram:000a95e0  add r16,r13
ram:000a95e2  mov r13,r12
ram:000a95e4  zxb r12
ram:000a95e6  mov r12,r11
ram:000a95e8  mov r11,r7
ram:000a95ea  mov r28,r10
ram:000a95ec  mov r29,r16
ram:000a95ee  shl 0x2,r16
ram:000a95f0  mov r16,r17
ram:000a95f2  mov r17,r15
ram:000a95f4  add r10,r15
ram:000a95f6  mov 0x3ffa064,r13
ram:000a95fc  mov r15,r14
ram:000a95fe  add r13,r14
ram:000a9600  mov r14,r8
ram:000a9602  mov r29,r12
ram:000a9604  mov r12,r9
ram:000a9606  movea 0xa0,r0,r6
ram:000a960a  jarl 0x000a8f88,lp
ram:000a960e  jarl 0x00008a18,lp
ram:000a9612  mov r28,r11
ram:000a9614  addi 0x16,r11,r10
ram:000a9618  mulhi 0x5,r29,r17
ram:000a961c  mov r17,r16
ram:000a961e  add r10,r16
ram:000a9620  mov r16,r15
ram:000a9622  zxb r15
ram:000a9624  mov r15,r14
ram:000a9626  mov r14,r7
ram:000a9628  mov r28,r13
ram:000a962a  mulhi 0x5,r29,r12
ram:000a962e  mov r12,r11
ram:000a9630  add r13,r11
ram:000a9632  mov 0x3ffa064,r17
ram:000a9638  mov r11,r10
ram:000a963a  add r17,r10
ram:000a963c  mov r10,r8
ram:000a963e  mov r27,r16
ram:000a9640  mulhi 0x5,r29,r15
ram:000a9644  mov r16,r14
ram:000a9646  sub r15,r14
ram:000a9648  mov r14,r13
ram:000a964a  zxb r13
ram:000a964c  mov r13,r12
ram:000a964e  mov r12,r9
ram:000a9650  movea 0xa0,r0,r6
ram:000a9654  jarl 0x000a8f88,lp
ram:000a9658  jarl 0x00008a18,lp
ram:000a965c  ld.w 0xc[sp],lp
ram:000a9660  ld.w 0x0[sp],r29
ram:000a9664  ld.w 0x4[sp],r28
ram:000a9668  ld.w 0x8[sp],r27
ram:000a966c  addi 0x10,sp,sp
ram:000a9670  jmp [lp]
*/
