// FUN_ram_0003083e @ ram:0003083e  (238 bytes)

bool FUN_ram_0003083e(uint param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  
  bVar4 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("GetRawADValue: GetRawADValue [arg] \r\n");
      FUN_ram_000bcaae(&DAT_ram_01046007,"arg is the channel id (0-%d).\r\n",0xb);
      shell_print(&DAT_ram_01046007);
      bVar4 = true;
    }
    else if (param_1 == 2) {
      FUN_ram_000bd5f2(param_2,"dctrl");
      bVar4 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000bd5f2(param_2,"GetRawADValue");
    bVar4 = true;
  }
  else if (param_1 == 4) {
    iVar2 = FUN_ram_000bd606(param_2,"getrawadvalue");
    bVar4 = iVar2 == 0;
  }
  else if (param_1 == 5) {
    uVar1 = FUN_ram_00032f44(&DAT_ram_01045b0f);
    if (uVar1 < 0xc) {
      uVar3 = FUN_ram_00023362(uVar1);
      FUN_ram_000bcaae(&DAT_ram_01046007,"AD value for channel %d: %d\r\n",uVar1,uVar3);
      shell_print(&DAT_ram_01046007);
      bVar4 = true;
    }
    else {
      shell_print("Not a valid AD channel!\r\n");
      bVar4 = true;
    }
  }
  return bVar4;
}


/* ---- disassembly ----
ram:0003083e  add -0x8,sp
ram:00030840  st.w lp,0x4[sp]
ram:00030844  st.w r29,0x0[sp]
ram:00030848  mov r7,r12
ram:0003084a  mov 0x0,r11
ram:0003084c  mov r6,r10
ram:0003084e  cmp 0x3,r10
ram:00030850  bnc 0x0003085c
ram:00030852  cmp r0,r10
ram:00030854  be 0x0003089e
ram:00030856  cmp 0x2,r10
ram:00030858  be 0x0003088e
ram:0003085a  br 0x0003091c
ram:0003085c  LAB_ram_0003085c: cmp 0x4,r10
ram:0003085e  bc 0x00030868
ram:00030860  be 0x00030878
ram:00030862  cmp 0x5,r10
ram:00030864  be 0x000308c8
ram:00030866  br 0x0003091c
ram:00030868  LAB_ram_00030868: mov r12,r6
ram:0003086a  mov 0xc3a20,r7
ram:00030870  jarl 0x000bd5f2,lp
ram:00030874  mov 0x1,r11
ram:00030876  br 0x0003091c
ram:00030878  LAB_ram_00030878: mov r12,r6
ram:0003087a  mov 0xc3a30,r7
ram:00030880  jarl 0x000bd606,lp
ram:00030884  mov r10,r11
ram:00030886  cmp r0,r11
ram:00030888  setfe r11
ram:0003088c  br 0x0003091c
ram:0003088e  LAB_ram_0003088e: mov r12,r6
ram:00030890  mov 0xc39f8,r7
ram:00030896  jarl 0x000bd5f2,lp
ram:0003089a  mov 0x1,r11
ram:0003089c  br 0x0003091c
ram:0003089e  LAB_ram_0003089e: mov 0xc3a40,r6
ram:000308a4  jarl 0x0002f284,lp
ram:000308a8  mov 0x1046007,r6
ram:000308ae  mov 0xc3a00,r7
ram:000308b4  mov 0xb,r8
ram:000308b6  jarl 0x000bcaae,lp
ram:000308ba  mov 0x1046007,r6
ram:000308c0  jarl 0x0002f284,lp
ram:000308c4  mov 0x1,r11
ram:000308c6  br 0x0003091c
ram:000308c8  LAB_ram_000308c8: mov 0x1045abf,r16
ram:000308ce  addi 0x50,r16,r17
ram:000308d2  mov r17,r6
ram:000308d4  jarl 0x00032f44,lp
ram:000308d8  zxh r10
ram:000308da  mov r10,r29
ram:000308dc  mov r29,r15
ram:000308de  cmp 0xc,r15
ram:000308e0  bnc 0x00030910
ram:000308e2  mov r29,r14
ram:000308e4  mov r14,r6
ram:000308e6  jarl 0x00023362,lp
ram:000308ea  mov r29,r13
ram:000308ec  mov r13,r8
ram:000308ee  mov r10,r12
ram:000308f0  mov r12,r9
ram:000308f2  mov 0x1046007,r6
ram:000308f8  mov 0xc3a68,r7
ram:000308fe  jarl 0x000bcaae,lp
ram:00030902  mov 0x1046007,r6
ram:00030908  jarl 0x0002f284,lp
ram:0003090c  mov 0x1,r11
ram:0003090e  br 0x0003091c
ram:00030910  LAB_ram_00030910: mov 0xc3a88,r6
ram:00030916  jarl 0x0002f284,lp
ram:0003091a  mov 0x1,r11
ram:0003091c  LAB_ram_0003091c: zxb r11
ram:0003091e  mov r11,r10
ram:00030920  ld.w 0x4[sp],lp
ram:00030924  ld.w 0x0[sp],r29
ram:00030928  add 0x8,sp
ram:0003092a  jmp [lp]
*/
