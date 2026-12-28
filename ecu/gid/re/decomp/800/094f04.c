// FUN_ram_00094f04 @ ram:00094f04  (520 bytes)

void FUN_ram_00094f04(int param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0xf0) = 7;
  FUN_ram_0008b3de(param_1 + 0xec,0);
  FUN_ram_0008b57a(param_1 + 0xec,0x80);
  iVar1 = FUN_ram_00039cee();
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x100) = 8;
    FUN_ram_0008b3de(param_1 + 0xfc,0);
    FUN_ram_0008b57a(param_1 + 0xfc,0x81);
  }
  else {
    *(undefined1 *)(param_1 + 0x100) = 8;
    FUN_ram_0008b3de(param_1 + 0xfc,0);
    FUN_ram_0008b558(param_1 + 0xfc,1,1);
  }
  *(undefined1 *)(param_1 + 0x110) = 9;
  FUN_ram_0008b3de(param_1 + 0x10c,0);
  FUN_ram_0008b558(param_1 + 0x10c,1,2);
  *(undefined1 *)(param_1 + 0x120) = 10;
  FUN_ram_0008b3de(param_1 + 0x11c,0);
  FUN_ram_0008b558(param_1 + 0x11c,2,0);
  *(undefined1 *)(param_1 + 0x130) = 0xb;
  FUN_ram_0008b3de(param_1 + 300,0);
  FUN_ram_0008b57a(param_1 + 300,0x83);
  *(undefined1 *)(param_1 + 0x140) = 0xc;
  FUN_ram_0008b3de(param_1 + 0x13c,0);
  FUN_ram_0008b558(param_1 + 0x13c,3,0);
  *(undefined1 *)(param_1 + 0x150) = 0xd;
  FUN_ram_0008b3de(param_1 + 0x14c,0);
  FUN_ram_0008b57a(param_1 + 0x14c,0x82);
  *(undefined1 *)(param_1 + 0x160) = 0xe;
  FUN_ram_0008b3de(param_1 + 0x15c,0);
  FUN_ram_0008b558(param_1 + 0x15c,1,0);
  *(undefined1 *)(param_1 + 0x170) = 0xf;
  FUN_ram_0008b3de(param_1 + 0x16c,0);
  FUN_ram_0008b536(param_1 + 0x16c,3,0x10);
  *(undefined1 *)(param_1 + 0x180) = 0x10;
  FUN_ram_0008b3de(param_1 + 0x17c,0);
  FUN_ram_0008b536(param_1 + 0x17c,3,0x12);
  *(undefined1 *)(param_1 + 400) = 0x11;
  FUN_ram_0008b3de(param_1 + 0x18c,0);
  FUN_ram_0008b536(param_1 + 0x18c,3,0x11);
  *(undefined1 *)(param_1 + 0xc) = 1;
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
  FUN_ram_0008e6e0(param_1,param_1 + 0x17c);
  FUN_ram_0008e6e0(param_1,param_1 + 0x18c);
  FUN_ram_0008e914(param_1,7);
  return;
}


/* ---- disassembly ----
ram:00094f04  add -0x8,sp
ram:00094f06  st.w lp,0x4[sp]
ram:00094f0a  st.w r29,0x0[sp]
ram:00094f0e  mov r6,r29
ram:00094f10  mov 0x7,r17
ram:00094f12  st.b r17,0xf0[r29]
ram:00094f16  movea 0xec,r29,r6
ram:00094f1a  mov 0x0,r7
ram:00094f1c  jarl 0x0008b3de,lp
ram:00094f20  movea 0xec,r29,r6
ram:00094f24  movea 0x80,r0,r7
ram:00094f28  jarl 0x0008b57a,lp
ram:00094f2c  jarl 0x00039cee,lp
ram:00094f30  cmp r0,r10
ram:00094f32  be 0x00094f52
ram:00094f34  mov 0x8,r16
ram:00094f36  st.b r16,0x100[r29]
ram:00094f3a  movea 0xfc,r29,r6
ram:00094f3e  mov 0x0,r7
ram:00094f40  jarl 0x0008b3de,lp
ram:00094f44  movea 0xfc,r29,r6
ram:00094f48  mov 0x1,r7
ram:00094f4a  mov 0x1,r8
ram:00094f4c  jarl 0x0008b558,lp
ram:00094f50  br 0x00094f6e
ram:00094f52  LAB_ram_00094f52: mov 0x8,r15
ram:00094f54  st.b r15,0x100[r29]
ram:00094f58  movea 0xfc,r29,r6
ram:00094f5c  mov 0x0,r7
ram:00094f5e  jarl 0x0008b3de,lp
ram:00094f62  movea 0xfc,r29,r6
ram:00094f66  movea 0x81,r0,r7
ram:00094f6a  jarl 0x0008b57a,lp
ram:00094f6e  LAB_ram_00094f6e: mov 0x9,r14
ram:00094f70  st.b r14,0x110[r29]
ram:00094f74  movea 0x10c,r29,r6
ram:00094f78  mov 0x0,r7
ram:00094f7a  jarl 0x0008b3de,lp
ram:00094f7e  movea 0x10c,r29,r6
ram:00094f82  mov 0x1,r7
ram:00094f84  mov 0x2,r8
ram:00094f86  jarl 0x0008b558,lp
ram:00094f8a  mov 0xa,r13
ram:00094f8c  st.b r13,0x120[r29]
ram:00094f90  movea 0x11c,r29,r6
ram:00094f94  mov 0x0,r7
ram:00094f96  jarl 0x0008b3de,lp
ram:00094f9a  movea 0x11c,r29,r6
ram:00094f9e  mov 0x2,r7
ram:00094fa0  mov 0x0,r8
ram:00094fa2  jarl 0x0008b558,lp
ram:00094fa6  mov 0xb,r12
ram:00094fa8  st.b r12,0x130[r29]
ram:00094fac  movea 0x12c,r29,r6
ram:00094fb0  mov 0x0,r7
ram:00094fb2  jarl 0x0008b3de,lp
ram:00094fb6  movea 0x12c,r29,r6
ram:00094fba  movea 0x83,r0,r7
ram:00094fbe  jarl 0x0008b57a,lp
ram:00094fc2  mov 0xc,r11
ram:00094fc4  st.b r11,0x140[r29]
ram:00094fc8  movea 0x13c,r29,r6
ram:00094fcc  mov 0x0,r7
ram:00094fce  jarl 0x0008b3de,lp
ram:00094fd2  movea 0x13c,r29,r6
ram:00094fd6  mov 0x3,r7
ram:00094fd8  mov 0x0,r8
ram:00094fda  jarl 0x0008b558,lp
ram:00094fde  mov 0xd,r10
ram:00094fe0  st.b r10,0x150[r29]
ram:00094fe4  movea 0x14c,r29,r6
ram:00094fe8  mov 0x0,r7
ram:00094fea  jarl 0x0008b3de,lp
ram:00094fee  movea 0x14c,r29,r6
ram:00094ff2  movea 0x82,r0,r7
ram:00094ff6  jarl 0x0008b57a,lp
ram:00094ffa  mov 0xe,r17
ram:00094ffc  st.b r17,0x160[r29]
ram:00095000  movea 0x15c,r29,r6
ram:00095004  mov 0x0,r7
ram:00095006  jarl 0x0008b3de,lp
ram:0009500a  movea 0x15c,r29,r6
ram:0009500e  mov 0x1,r7
ram:00095010  mov 0x0,r8
ram:00095012  jarl 0x0008b558,lp
ram:00095016  mov 0xf,r16
ram:00095018  st.b r16,0x170[r29]
ram:0009501c  movea 0x16c,r29,r6
ram:00095020  mov 0x0,r7
ram:00095022  jarl 0x0008b3de,lp
ram:00095026  movea 0x16c,r29,r6
ram:0009502a  mov 0x3,r7
ram:0009502c  movea 0x10,r0,r8
ram:00095030  jarl 0x0008b536,lp
ram:00095034  movea 0x10,r0,r15
ram:00095038  st.b r15,0x180[r29]
ram:0009503c  movea 0x17c,r29,r6
ram:00095040  mov 0x0,r7
ram:00095042  jarl 0x0008b3de,lp
ram:00095046  movea 0x17c,r29,r6
ram:0009504a  mov 0x3,r7
ram:0009504c  movea 0x12,r0,r8
ram:00095050  jarl 0x0008b536,lp
ram:00095054  movea 0x11,r0,r14
ram:00095058  st.b r14,0x190[r29]
ram:0009505c  movea 0x18c,r29,r6
ram:00095060  mov 0x0,r7
ram:00095062  jarl 0x0008b3de,lp
ram:00095066  movea 0x18c,r29,r6
ram:0009506a  mov 0x3,r7
ram:0009506c  movea 0x11,r0,r8
ram:00095070  jarl 0x0008b536,lp
ram:00095074  mov 0x1,r13
ram:00095076  st.b r13,0xc[r29]
ram:0009507a  mov r29,r6
ram:0009507c  mov 0x1,r7
ram:0009507e  jarl 0x0008e8f4,lp
ram:00095082  mov r29,r6
ram:00095084  mov 0x0,r7
ram:00095086  jarl 0x0008e8dc,lp
ram:0009508a  mov r29,r6
ram:0009508c  movea 0xec,r29,r7
ram:00095090  jarl 0x0008e6e0,lp
ram:00095094  mov r29,r6
ram:00095096  movea 0xfc,r29,r7
ram:0009509a  jarl 0x0008e6e0,lp
ram:0009509e  mov r29,r6
ram:000950a0  movea 0x10c,r29,r7
ram:000950a4  jarl 0x0008e6e0,lp
ram:000950a8  mov r29,r6
ram:000950aa  movea 0x11c,r29,r7
ram:000950ae  jarl 0x0008e6e0,lp
ram:000950b2  mov r29,r6
ram:000950b4  movea 0x12c,r29,r7
ram:000950b8  jarl 0x0008e6e0,lp
ram:000950bc  mov r29,r6
ram:000950be  movea 0x13c,r29,r7
ram:000950c2  jarl 0x0008e6e0,lp
ram:000950c6  mov r29,r6
ram:000950c8  movea 0x14c,r29,r7
ram:000950cc  jarl 0x0008e6e0,lp
ram:000950d0  mov r29,r6
ram:000950d2  movea 0x15c,r29,r7
ram:000950d6  jarl 0x0008e6e0,lp
ram:000950da  mov r29,r6
ram:000950dc  movea 0x16c,r29,r7
ram:000950e0  jarl 0x0008e6e0,lp
ram:000950e4  mov r29,r6
ram:000950e6  movea 0x17c,r29,r7
ram:000950ea  jarl 0x0008e6e0,lp
ram:000950ee  mov r29,r6
ram:000950f0  movea 0x18c,r29,r7
ram:000950f4  jarl 0x0008e6e0,lp
ram:000950f8  mov r29,r6
ram:000950fa  mov 0x7,r7
ram:000950fc  jarl 0x0008e914,lp
ram:00095100  ld.w 0x4[sp],lp
ram:00095104  ld.w 0x0[sp],r29
ram:00095108  add 0x8,sp
ram:0009510a  jmp [lp]
*/
