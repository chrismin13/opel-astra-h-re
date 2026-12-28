// FUN_ram_000958ca @ ram:000958ca  (520 bytes)

void FUN_ram_000958ca(int param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0xf0) = 7;
  FUN_ram_0008bda4(param_1 + 0xec,0);
  FUN_ram_0008bf40(param_1 + 0xec,0x80);
  iVar1 = FUN_ram_00039a4c();
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x100) = 8;
    FUN_ram_0008bda4(param_1 + 0xfc,0);
    FUN_ram_0008bf40(param_1 + 0xfc,0x81);
  }
  else {
    *(undefined1 *)(param_1 + 0x100) = 8;
    FUN_ram_0008bda4(param_1 + 0xfc,0);
    FUN_ram_0008bf1e(param_1 + 0xfc,1,1);
  }
  *(undefined1 *)(param_1 + 0x110) = 9;
  FUN_ram_0008bda4(param_1 + 0x10c,0);
  FUN_ram_0008bf1e(param_1 + 0x10c,1,2);
  *(undefined1 *)(param_1 + 0x120) = 10;
  FUN_ram_0008bda4(param_1 + 0x11c,0);
  FUN_ram_0008bf1e(param_1 + 0x11c,2,0);
  *(undefined1 *)(param_1 + 0x130) = 0xb;
  FUN_ram_0008bda4(param_1 + 300,0);
  FUN_ram_0008bf40(param_1 + 300,0x83);
  *(undefined1 *)(param_1 + 0x140) = 0xc;
  FUN_ram_0008bda4(param_1 + 0x13c,0);
  FUN_ram_0008bf1e(param_1 + 0x13c,3,0);
  *(undefined1 *)(param_1 + 0x150) = 0xd;
  FUN_ram_0008bda4(param_1 + 0x14c,0);
  FUN_ram_0008bf40(param_1 + 0x14c,0x82);
  *(undefined1 *)(param_1 + 0x160) = 0xe;
  FUN_ram_0008bda4(param_1 + 0x15c,0);
  FUN_ram_0008bf1e(param_1 + 0x15c,1,0);
  *(undefined1 *)(param_1 + 0x170) = 0xf;
  FUN_ram_0008bda4(param_1 + 0x16c,0);
  FUN_ram_0008befc(param_1 + 0x16c,3,0x10);
  *(undefined1 *)(param_1 + 0x180) = 0x10;
  FUN_ram_0008bda4(param_1 + 0x17c,0);
  FUN_ram_0008befc(param_1 + 0x17c,3,0x12);
  *(undefined1 *)(param_1 + 400) = 0x11;
  FUN_ram_0008bda4(param_1 + 0x18c,0);
  FUN_ram_0008befc(param_1 + 0x18c,3,0x11);
  *(undefined1 *)(param_1 + 0xc) = 1;
  FUN_ram_0008f2ba(param_1,1);
  FUN_ram_0008f2a2(param_1,0);
  FUN_ram_0008f0a6(param_1,param_1 + 0xec);
  FUN_ram_0008f0a6(param_1,param_1 + 0xfc);
  FUN_ram_0008f0a6(param_1,param_1 + 0x10c);
  FUN_ram_0008f0a6(param_1,param_1 + 0x11c);
  FUN_ram_0008f0a6(param_1,param_1 + 300);
  FUN_ram_0008f0a6(param_1,param_1 + 0x13c);
  FUN_ram_0008f0a6(param_1,param_1 + 0x14c);
  FUN_ram_0008f0a6(param_1,param_1 + 0x15c);
  FUN_ram_0008f0a6(param_1,param_1 + 0x16c);
  FUN_ram_0008f0a6(param_1,param_1 + 0x17c);
  FUN_ram_0008f0a6(param_1,param_1 + 0x18c);
  FUN_ram_0008f2da(param_1,7);
  return;
}


/* ---- disassembly ----
ram:000958ca  add -0x8,sp
ram:000958cc  st.w lp,0x4[sp]
ram:000958d0  st.w r29,0x0[sp]
ram:000958d4  mov r6,r29
ram:000958d6  mov 0x7,r17
ram:000958d8  st.b r17,0xf0[r29]
ram:000958dc  movea 0xec,r29,r6
ram:000958e0  mov 0x0,r7
ram:000958e2  jarl 0x0008bda4,lp
ram:000958e6  movea 0xec,r29,r6
ram:000958ea  movea 0x80,r0,r7
ram:000958ee  jarl 0x0008bf40,lp
ram:000958f2  jarl 0x00039a4c,lp
ram:000958f6  cmp r0,r10
ram:000958f8  be 0x00095918
ram:000958fa  mov 0x8,r16
ram:000958fc  st.b r16,0x100[r29]
ram:00095900  movea 0xfc,r29,r6
ram:00095904  mov 0x0,r7
ram:00095906  jarl 0x0008bda4,lp
ram:0009590a  movea 0xfc,r29,r6
ram:0009590e  mov 0x1,r7
ram:00095910  mov 0x1,r8
ram:00095912  jarl 0x0008bf1e,lp
ram:00095916  br 0x00095934
ram:00095918  LAB_ram_00095918: mov 0x8,r15
ram:0009591a  st.b r15,0x100[r29]
ram:0009591e  movea 0xfc,r29,r6
ram:00095922  mov 0x0,r7
ram:00095924  jarl 0x0008bda4,lp
ram:00095928  movea 0xfc,r29,r6
ram:0009592c  movea 0x81,r0,r7
ram:00095930  jarl 0x0008bf40,lp
ram:00095934  LAB_ram_00095934: mov 0x9,r14
ram:00095936  st.b r14,0x110[r29]
ram:0009593a  movea 0x10c,r29,r6
ram:0009593e  mov 0x0,r7
ram:00095940  jarl 0x0008bda4,lp
ram:00095944  movea 0x10c,r29,r6
ram:00095948  mov 0x1,r7
ram:0009594a  mov 0x2,r8
ram:0009594c  jarl 0x0008bf1e,lp
ram:00095950  mov 0xa,r13
ram:00095952  st.b r13,0x120[r29]
ram:00095956  movea 0x11c,r29,r6
ram:0009595a  mov 0x0,r7
ram:0009595c  jarl 0x0008bda4,lp
ram:00095960  movea 0x11c,r29,r6
ram:00095964  mov 0x2,r7
ram:00095966  mov 0x0,r8
ram:00095968  jarl 0x0008bf1e,lp
ram:0009596c  mov 0xb,r12
ram:0009596e  st.b r12,0x130[r29]
ram:00095972  movea 0x12c,r29,r6
ram:00095976  mov 0x0,r7
ram:00095978  jarl 0x0008bda4,lp
ram:0009597c  movea 0x12c,r29,r6
ram:00095980  movea 0x83,r0,r7
ram:00095984  jarl 0x0008bf40,lp
ram:00095988  mov 0xc,r11
ram:0009598a  st.b r11,0x140[r29]
ram:0009598e  movea 0x13c,r29,r6
ram:00095992  mov 0x0,r7
ram:00095994  jarl 0x0008bda4,lp
ram:00095998  movea 0x13c,r29,r6
ram:0009599c  mov 0x3,r7
ram:0009599e  mov 0x0,r8
ram:000959a0  jarl 0x0008bf1e,lp
ram:000959a4  mov 0xd,r10
ram:000959a6  st.b r10,0x150[r29]
ram:000959aa  movea 0x14c,r29,r6
ram:000959ae  mov 0x0,r7
ram:000959b0  jarl 0x0008bda4,lp
ram:000959b4  movea 0x14c,r29,r6
ram:000959b8  movea 0x82,r0,r7
ram:000959bc  jarl 0x0008bf40,lp
ram:000959c0  mov 0xe,r17
ram:000959c2  st.b r17,0x160[r29]
ram:000959c6  movea 0x15c,r29,r6
ram:000959ca  mov 0x0,r7
ram:000959cc  jarl 0x0008bda4,lp
ram:000959d0  movea 0x15c,r29,r6
ram:000959d4  mov 0x1,r7
ram:000959d6  mov 0x0,r8
ram:000959d8  jarl 0x0008bf1e,lp
ram:000959dc  mov 0xf,r16
ram:000959de  st.b r16,0x170[r29]
ram:000959e2  movea 0x16c,r29,r6
ram:000959e6  mov 0x0,r7
ram:000959e8  jarl 0x0008bda4,lp
ram:000959ec  movea 0x16c,r29,r6
ram:000959f0  mov 0x3,r7
ram:000959f2  movea 0x10,r0,r8
ram:000959f6  jarl 0x0008befc,lp
ram:000959fa  movea 0x10,r0,r15
ram:000959fe  st.b r15,0x180[r29]
ram:00095a02  movea 0x17c,r29,r6
ram:00095a06  mov 0x0,r7
ram:00095a08  jarl 0x0008bda4,lp
ram:00095a0c  movea 0x17c,r29,r6
ram:00095a10  mov 0x3,r7
ram:00095a12  movea 0x12,r0,r8
ram:00095a16  jarl 0x0008befc,lp
ram:00095a1a  movea 0x11,r0,r14
ram:00095a1e  st.b r14,0x190[r29]
ram:00095a22  movea 0x18c,r29,r6
ram:00095a26  mov 0x0,r7
ram:00095a28  jarl 0x0008bda4,lp
ram:00095a2c  movea 0x18c,r29,r6
ram:00095a30  mov 0x3,r7
ram:00095a32  movea 0x11,r0,r8
ram:00095a36  jarl 0x0008befc,lp
ram:00095a3a  mov 0x1,r13
ram:00095a3c  st.b r13,0xc[r29]
ram:00095a40  mov r29,r6
ram:00095a42  mov 0x1,r7
ram:00095a44  jarl 0x0008f2ba,lp
ram:00095a48  mov r29,r6
ram:00095a4a  mov 0x0,r7
ram:00095a4c  jarl 0x0008f2a2,lp
ram:00095a50  mov r29,r6
ram:00095a52  movea 0xec,r29,r7
ram:00095a56  jarl 0x0008f0a6,lp
ram:00095a5a  mov r29,r6
ram:00095a5c  movea 0xfc,r29,r7
ram:00095a60  jarl 0x0008f0a6,lp
ram:00095a64  mov r29,r6
ram:00095a66  movea 0x10c,r29,r7
ram:00095a6a  jarl 0x0008f0a6,lp
ram:00095a6e  mov r29,r6
ram:00095a70  movea 0x11c,r29,r7
ram:00095a74  jarl 0x0008f0a6,lp
ram:00095a78  mov r29,r6
ram:00095a7a  movea 0x12c,r29,r7
ram:00095a7e  jarl 0x0008f0a6,lp
ram:00095a82  mov r29,r6
ram:00095a84  movea 0x13c,r29,r7
ram:00095a88  jarl 0x0008f0a6,lp
ram:00095a8c  mov r29,r6
ram:00095a8e  movea 0x14c,r29,r7
ram:00095a92  jarl 0x0008f0a6,lp
ram:00095a96  mov r29,r6
ram:00095a98  movea 0x15c,r29,r7
ram:00095a9c  jarl 0x0008f0a6,lp
ram:00095aa0  mov r29,r6
ram:00095aa2  movea 0x16c,r29,r7
ram:00095aa6  jarl 0x0008f0a6,lp
ram:00095aaa  mov r29,r6
ram:00095aac  movea 0x17c,r29,r7
ram:00095ab0  jarl 0x0008f0a6,lp
ram:00095ab4  mov r29,r6
ram:00095ab6  movea 0x18c,r29,r7
ram:00095aba  jarl 0x0008f0a6,lp
ram:00095abe  mov r29,r6
ram:00095ac0  mov 0x7,r7
ram:00095ac2  jarl 0x0008f2da,lp
ram:00095ac6  ld.w 0x4[sp],lp
ram:00095aca  ld.w 0x0[sp],r29
ram:00095ace  add 0x8,sp
ram:00095ad0  jmp [lp]
*/
