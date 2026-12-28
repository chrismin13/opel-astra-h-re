// FUN_ram_0006bdf0 @ ram:0006bdf0  (198 bytes)

void FUN_ram_0006bdf0(uint param_1,undefined4 param_2,undefined2 param_3)

{
  FUN_ram_000a611c();
  DAT_ram_01029eb4 = '\0';
  DAT_ram_01029eb5 = '\0';
  DAT_ram_01029e8c = 3;
  DAT_ram_01029e8d = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_01029e8e = (undefined1)(param_1 & 0xffff);
  FUN_ram_000a97a0(&DAT_ram_01029e8c,3);
  do {
  } while (DAT_ram_01029eb4 == '\0');
  DAT_ram_01029eb4 = 0;
  FUN_ram_000a974a(param_2,param_3);
  do {
  } while (DAT_ram_01029eb5 == '\0');
  DAT_ram_01029eb5 = 0;
  FUN_ram_000a612a();
  return;
}


/* ---- disassembly ----
ram:0006bdf0  add -0x10,sp
ram:0006bdf2  st.w lp,0xc[sp]
ram:0006bdf6  st.w r27,0x8[sp]
ram:0006bdfa  st.w r28,0x4[sp]
ram:0006bdfe  st.w r29,0x0[sp]
ram:0006be02  mov r6,r29
ram:0006be04  zxh r29
ram:0006be06  mov r7,r27
ram:0006be08  mov r8,r28
ram:0006be0a  zxh r28
ram:0006be0c  jarl 0x000a611c,lp
ram:0006be10  movhi 0x103,r0,r1
ram:0006be14  st.b r0,-0x614c[r1]
ram:0006be18  movhi 0x103,r0,r1
ram:0006be1c  st.b r0,-0x614b[r1]
ram:0006be20  mov 0x3,r17
ram:0006be22  movhi 0x103,r0,r1
ram:0006be26  st.b r17,-0x6174[r1]
ram:0006be2a  mov 0x1029e8c,r15
ram:0006be30  addi 0x1,r15,r16
ram:0006be34  mov r29,r14
ram:0006be36  mov r14,r13
ram:0006be38  sar 0x8,r13
ram:0006be3a  andi 0xff,r13,r12
ram:0006be3e  mov r12,r11
ram:0006be40  zxb r11
ram:0006be42  st.b r11,0x0[r16]
ram:0006be46  mov 0x1029e8c,r17
ram:0006be4c  addi 0x2,r17,r10
ram:0006be50  mov r29,r16
ram:0006be52  andi 0xff,r16,r15
ram:0006be56  mov r15,r14
ram:0006be58  zxb r14
ram:0006be5a  st.b r14,0x0[r10]
ram:0006be5e  mov 0x1029e8c,r6
ram:0006be64  mov 0x3,r7
ram:0006be66  jarl 0x000a97a0,lp
ram:0006be6a  LAB_ram_0006be6a: movhi 0x103,r0,r13
ram:0006be6e  ld.bu -0x614c[r13],r13
ram:0006be72  cmp r0,r13
ram:0006be74  be 0x0006be6a
ram:0006be76  movhi 0x103,r0,r1
ram:0006be7a  st.b r0,-0x614c[r1]
ram:0006be7e  mov r27,r6
ram:0006be80  mov r28,r12
ram:0006be82  mov r12,r7
ram:0006be84  jarl 0x000a974a,lp
ram:0006be88  LAB_ram_0006be88: movhi 0x103,r0,r11
ram:0006be8c  ld.bu -0x614b[r11],r11
ram:0006be90  cmp r0,r11
ram:0006be92  be 0x0006be88
ram:0006be94  movhi 0x103,r0,r1
ram:0006be98  st.b r0,-0x614b[r1]
ram:0006be9c  jarl 0x000a612a,lp
ram:0006bea0  ld.w 0xc[sp],lp
ram:0006bea4  ld.w 0x0[sp],r29
ram:0006bea8  ld.w 0x4[sp],r28
ram:0006beac  ld.w 0x8[sp],r27
ram:0006beb0  addi 0x10,sp,sp
ram:0006beb4  jmp [lp]
*/
