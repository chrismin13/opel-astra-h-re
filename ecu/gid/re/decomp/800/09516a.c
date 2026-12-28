// FUN_ram_0009516a @ ram:0009516a  (584 bytes)

void FUN_ram_0009516a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00039c7a();
  if (((iVar1 == 0) || (iVar1 = FUN_ram_00039d08(), iVar1 == 0)) ||
     ((iVar1 = FUN_ram_00039d22(), iVar1 == 0 &&
      ((iVar1 = FUN_ram_00039d3c(), iVar1 == 0 && (iVar1 = FUN_ram_00039d56(), iVar1 == 0)))))) {
    *(undefined1 *)(param_1 + 0xf0) = 0xf;
    FUN_ram_0008b3de(param_1 + 0xec,0);
    FUN_ram_0008b536(param_1 + 0xec,0xc,0x21);
    *(undefined1 *)(param_1 + 0xc) = 1;
    FUN_ram_0008e8f4(param_1,1);
    FUN_ram_0008e8dc(param_1,0);
    FUN_ram_0008e6e0(param_1,param_1 + 0xec);
  }
  else {
    iVar1 = FUN_ram_00039d3c();
    if (iVar1 == 0) {
      uVar2 = 0x400;
    }
    else {
      uVar2 = 0;
    }
    *(undefined1 *)(param_1 + 0xf0) = 7;
    FUN_ram_0008b536(param_1 + 0xec,4,1);
    FUN_ram_0008b3de(param_1 + 0xec,uVar2);
    *(undefined1 *)(param_1 + 0x100) = 8;
    FUN_ram_0008b536(param_1 + 0xfc,4,2);
    FUN_ram_0008b3de(param_1 + 0xfc,uVar2);
    *(undefined1 *)(param_1 + 0x110) = 9;
    FUN_ram_0008b536(param_1 + 0x10c,4,3);
    FUN_ram_0008b3de(param_1 + 0x10c,uVar2);
    iVar1 = FUN_ram_00039d56();
    if (iVar1 == 0) {
      uVar2 = 0x400;
    }
    else {
      uVar2 = 0;
    }
    *(undefined1 *)(param_1 + 0x120) = 10;
    FUN_ram_0008b536(param_1 + 0x11c,4,4);
    FUN_ram_0008b3de(param_1 + 0x11c,uVar2);
    *(undefined1 *)(param_1 + 0x130) = 0xb;
    FUN_ram_0008b536(param_1 + 300,4,5);
    FUN_ram_0008b3de(param_1 + 300,uVar2);
    *(undefined1 *)(param_1 + 0x140) = 0xc;
    FUN_ram_0008b536(param_1 + 0x13c,4,6);
    FUN_ram_0008b3de(param_1 + 0x13c,uVar2);
    iVar1 = FUN_ram_00039d22();
    if (iVar1 == 0) {
      uVar2 = 0x400;
    }
    else {
      uVar2 = 0;
    }
    *(undefined1 *)(param_1 + 0x150) = 0xd;
    FUN_ram_0008b536(param_1 + 0x14c,4,8);
    FUN_ram_0008b3de(param_1 + 0x14c,uVar2);
    *(undefined1 *)(param_1 + 0x160) = 0xe;
    FUN_ram_0008b536(param_1 + 0x15c,4,9);
    FUN_ram_0008b3de(param_1 + 0x15c,uVar2);
    *(undefined1 *)(param_1 + 0x170) = 0xf;
    FUN_ram_0008b536(param_1 + 0x16c,4,10);
    FUN_ram_0008b3de(param_1 + 0x16c,uVar2);
    *(undefined1 *)(param_1 + 0xc) = 5;
    FUN_ram_0008e8f4(param_1,1);
    FUN_ram_0008e8dc(param_1,0);
    FUN_ram_0008e6e0(param_1,param_1 + 0xec);
    FUN_ram_0008e6e0(param_1,param_1 + 0xfc);
    FUN_ram_0008e6e0(param_1,param_1 + 0x10c);
    FUN_ram_0008e6e0(param_1,param_1 + 0x11c);
    FUN_ram_0008e6e0(param_1,param_1 + 300);
    FUN_ram_0008e6e0(param_1,param_1 + 0x13c);
    FUN_ram_0008e6e0(param_1,param_1 + 0x14c);
    FUN_ram_0008e6e0(param_1,param_1 + 0x15c);
    FUN_ram_0008e6e0(param_1,param_1 + 0x16c);
  }
  return;
}


/* ---- disassembly ----
ram:0009516a  add -0xc,sp
ram:0009516c  st.w lp,0x8[sp]
ram:00095170  st.w r28,0x4[sp]
ram:00095174  st.w r29,0x0[sp]
ram:00095178  mov r6,r29
ram:0009517a  jarl 0x00039c7a,lp
ram:0009517e  cmp r0,r10
ram:00095180  bne 0x00095186
ram:00095182  jr 0x00095364
ram:00095186  LAB_ram_00095186: jarl 0x00039d08,lp
ram:0009518a  cmp r0,r10
ram:0009518c  bne 0x00095192
ram:0009518e  jr 0x00095364
ram:00095192  LAB_ram_00095192: jarl 0x00039d22,lp
ram:00095196  cmp r0,r10
ram:00095198  bne 0x000951ae
ram:0009519a  jarl 0x00039d3c,lp
ram:0009519e  cmp r0,r10
ram:000951a0  bne 0x000951ae
ram:000951a2  jarl 0x00039d56,lp
ram:000951a6  cmp r0,r10
ram:000951a8  bne 0x000951ae
ram:000951aa  jr 0x00095364
ram:000951ae  LAB_ram_000951ae: jarl 0x00039d3c,lp
ram:000951b2  cmp r0,r10
ram:000951b4  be 0x000951ba
ram:000951b6  mov 0x0,r10
ram:000951b8  br 0x000951be
ram:000951ba  LAB_ram_000951ba: movea 0x400,r0,r10
ram:000951be  LAB_ram_000951be: mov r10,r28
ram:000951c0  mov 0x7,r17
ram:000951c2  st.b r17,0xf0[r29]
ram:000951c6  movea 0xec,r29,r6
ram:000951ca  mov 0x4,r7
ram:000951cc  mov 0x1,r8
ram:000951ce  jarl 0x0008b536,lp
ram:000951d2  movea 0xec,r29,r6
ram:000951d6  mov r28,r16
ram:000951d8  mov r16,r7
ram:000951da  jarl 0x0008b3de,lp
ram:000951de  mov 0x8,r15
ram:000951e0  st.b r15,0x100[r29]
ram:000951e4  movea 0xfc,r29,r6
ram:000951e8  mov 0x4,r7
ram:000951ea  mov 0x2,r8
ram:000951ec  jarl 0x0008b536,lp
ram:000951f0  movea 0xfc,r29,r6
ram:000951f4  mov r28,r14
ram:000951f6  mov r14,r7
ram:000951f8  jarl 0x0008b3de,lp
ram:000951fc  mov 0x9,r13
ram:000951fe  st.b r13,0x110[r29]
ram:00095202  movea 0x10c,r29,r6
ram:00095206  mov 0x4,r7
ram:00095208  mov 0x3,r8
ram:0009520a  jarl 0x0008b536,lp
ram:0009520e  movea 0x10c,r29,r6
ram:00095212  mov r28,r12
ram:00095214  mov r12,r7
ram:00095216  jarl 0x0008b3de,lp
ram:0009521a  jarl 0x00039d56,lp
ram:0009521e  cmp r0,r10
ram:00095220  be 0x00095226
ram:00095222  mov 0x0,r10
ram:00095224  br 0x0009522a
ram:00095226  LAB_ram_00095226: movea 0x400,r0,r10
ram:0009522a  LAB_ram_0009522a: mov r10,r28
ram:0009522c  mov 0xa,r11
ram:0009522e  st.b r11,0x120[r29]
ram:00095232  movea 0x11c,r29,r6
ram:00095236  mov 0x4,r7
ram:00095238  mov 0x4,r8
ram:0009523a  jarl 0x0008b536,lp
ram:0009523e  movea 0x11c,r29,r6
ram:00095242  mov r28,r10
ram:00095244  mov r10,r7
ram:00095246  jarl 0x0008b3de,lp
ram:0009524a  mov 0xb,r17
ram:0009524c  st.b r17,0x130[r29]
ram:00095250  movea 0x12c,r29,r6
ram:00095254  mov 0x4,r7
ram:00095256  mov 0x5,r8
ram:00095258  jarl 0x0008b536,lp
ram:0009525c  movea 0x12c,r29,r6
ram:00095260  mov r28,r16
ram:00095262  mov r16,r7
ram:00095264  jarl 0x0008b3de,lp
ram:00095268  mov 0xc,r15
ram:0009526a  st.b r15,0x140[r29]
ram:0009526e  movea 0x13c,r29,r6
ram:00095272  mov 0x4,r7
ram:00095274  mov 0x6,r8
ram:00095276  jarl 0x0008b536,lp
ram:0009527a  movea 0x13c,r29,r6
ram:0009527e  mov r28,r14
ram:00095280  mov r14,r7
ram:00095282  jarl 0x0008b3de,lp
ram:00095286  jarl 0x00039d22,lp
ram:0009528a  cmp r0,r10
ram:0009528c  be 0x00095292
ram:0009528e  mov 0x0,r10
ram:00095290  br 0x00095296
ram:00095292  LAB_ram_00095292: movea 0x400,r0,r10
ram:00095296  LAB_ram_00095296: mov r10,r28
ram:00095298  mov 0xd,r13
ram:0009529a  st.b r13,0x150[r29]
ram:0009529e  movea 0x14c,r29,r6
ram:000952a2  mov 0x4,r7
ram:000952a4  mov 0x8,r8
ram:000952a6  jarl 0x0008b536,lp
ram:000952aa  movea 0x14c,r29,r6
ram:000952ae  mov r28,r12
ram:000952b0  mov r12,r7
ram:000952b2  jarl 0x0008b3de,lp
ram:000952b6  mov 0xe,r11
ram:000952b8  st.b r11,0x160[r29]
ram:000952bc  movea 0x15c,r29,r6
ram:000952c0  mov 0x4,r7
ram:000952c2  mov 0x9,r8
ram:000952c4  jarl 0x0008b536,lp
ram:000952c8  movea 0x15c,r29,r6
ram:000952cc  mov r28,r10
ram:000952ce  mov r10,r7
ram:000952d0  jarl 0x0008b3de,lp
ram:000952d4  mov 0xf,r17
ram:000952d6  st.b r17,0x170[r29]
ram:000952da  movea 0x16c,r29,r6
ram:000952de  mov 0x4,r7
ram:000952e0  mov 0xa,r8
ram:000952e2  jarl 0x0008b536,lp
ram:000952e6  movea 0x16c,r29,r6
ram:000952ea  mov r28,r16
ram:000952ec  mov r16,r7
ram:000952ee  jarl 0x0008b3de,lp
ram:000952f2  mov 0x5,r15
ram:000952f4  st.b r15,0xc[r29]
ram:000952f8  mov r29,r6
ram:000952fa  mov 0x1,r7
ram:000952fc  jarl 0x0008e8f4,lp
ram:00095300  mov r29,r6
ram:00095302  mov 0x0,r7
ram:00095304  jarl 0x0008e8dc,lp
ram:00095308  mov r29,r6
ram:0009530a  movea 0xec,r29,r7
ram:0009530e  jarl 0x0008e6e0,lp
ram:00095312  mov r29,r6
ram:00095314  movea 0xfc,r29,r7
ram:00095318  jarl 0x0008e6e0,lp
ram:0009531c  mov r29,r6
ram:0009531e  movea 0x10c,r29,r7
ram:00095322  jarl 0x0008e6e0,lp
ram:00095326  mov r29,r6
ram:00095328  movea 0x11c,r29,r7
ram:0009532c  jarl 0x0008e6e0,lp
ram:00095330  mov r29,r6
ram:00095332  movea 0x12c,r29,r7
ram:00095336  jarl 0x0008e6e0,lp
ram:0009533a  mov r29,r6
ram:0009533c  movea 0x13c,r29,r7
ram:00095340  jarl 0x0008e6e0,lp
ram:00095344  mov r29,r6
ram:00095346  movea 0x14c,r29,r7
ram:0009534a  jarl 0x0008e6e0,lp
ram:0009534e  mov r29,r6
ram:00095350  movea 0x15c,r29,r7
ram:00095354  jarl 0x0008e6e0,lp
ram:00095358  mov r29,r6
ram:0009535a  movea 0x16c,r29,r7
ram:0009535e  jarl 0x0008e6e0,lp
ram:00095362  br 0x000953a2
ram:00095364  LAB_ram_00095364: mov 0xf,r14
ram:00095366  st.b r14,0xf0[r29]
ram:0009536a  movea 0xec,r29,r6
ram:0009536e  mov 0x0,r7
ram:00095370  jarl 0x0008b3de,lp
ram:00095374  movea 0xec,r29,r6
ram:00095378  mov 0xc,r7
ram:0009537a  movea 0x21,r0,r8
ram:0009537e  jarl 0x0008b536,lp
ram:00095382  mov 0x1,r13
ram:00095384  st.b r13,0xc[r29]
ram:00095388  mov r29,r6
ram:0009538a  mov 0x1,r7
ram:0009538c  jarl 0x0008e8f4,lp
ram:00095390  mov r29,r6
ram:00095392  mov 0x0,r7
ram:00095394  jarl 0x0008e8dc,lp
ram:00095398  mov r29,r6
ram:0009539a  movea 0xec,r29,r7
ram:0009539e  jarl 0x0008e6e0,lp
ram:000953a2  LAB_ram_000953a2: ld.w 0x8[sp],lp
ram:000953a6  ld.w 0x0[sp],r29
ram:000953aa  ld.w 0x4[sp],r28
ram:000953ae  add 0xc,sp
ram:000953b0  jmp [lp]
*/
