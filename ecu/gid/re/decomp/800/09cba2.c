// FUN_ram_0009cba2 @ ram:0009cba2  (476 bytes)

void FUN_ram_0009cba2(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 local_c;
  undefined2 uStack_a;
  
  *(undefined1 *)(param_1 + 0x94) = 1;
  FUN_ram_0008b3de(param_1 + 0x90,0);
  FUN_ram_0008b558(param_1 + 0x90,0x21,0);
  *(undefined1 *)(param_1 + 0xa4) = 2;
  FUN_ram_0008b3de(param_1 + 0xa0,0);
  FUN_ram_0008b536(param_1 + 0xa0,0xd,1);
  *(undefined1 *)(param_1 + 0xb4) = 3;
  FUN_ram_0008b3de(param_1 + 0xb0,0);
  FUN_ram_0008b536(param_1 + 0xb0,4,0x22);
  *(undefined1 *)(param_1 + 0xc4) = 4;
  FUN_ram_0008b3de(param_1 + 0xc0,0);
  FUN_ram_0008b536(param_1 + 0xc0,0xc,0x20);
  *(undefined1 *)(param_1 + 0x3e4) = 6;
  FUN_ram_0008b3de(param_1 + 0x3e0,0x100);
  *(undefined1 *)(param_1 + 0x1c4) = 7;
  FUN_ram_0008b3de(param_1 + 0x1c0,0x100);
  *(undefined1 *)(param_1 + 0x2d4) = 8;
  FUN_ram_0008b3de(param_1 + 0x2d0,0x100);
  *(undefined1 *)(param_1 + 0xd4) = 5;
  FUN_ram_0008b3de(param_1 + 0xd0,0x4100);
  FUN_ram_0008b558(param_1 + 0xd0,0x21,1);
  *(undefined1 *)(param_1 + 0xe4) = 6;
  FUN_ram_0008b3de(param_1 + 0xe0,0x1100);
  FUN_ram_0008c858(param_1 + 0xe0,0);
  FUN_ram_0008c80e(param_1 + 0xe0,1);
  FUN_ram_0008c828(param_1 + 0xe0,0);
  FUN_ram_0008c806(param_1 + 0xe0,0xc);
  FUN_ram_0008c7fe(param_1 + 0xe0,0xfffffff4);
  uVar1 = FUN_ram_0009e864();
  iVar2 = FUN_ram_0009e924(uVar1);
  if (iVar2 < 0xd) {
    if (iVar2 < -0xc) {
      iVar2 = -0xc;
    }
  }
  else {
    iVar2 = 0xc;
  }
  FUN_ram_0008c7da(param_1 + 0xe0,iVar2);
  local_c = DAT_ram_000d9fe8;
  uStack_a = DAT_ram_000d9fea;
  FUN_ram_0008c888(param_1 + 0xe0,&local_c,1);
  local_c = 0x2b;
  FUN_ram_0008c90e(param_1 + 0xe0,&local_c,1);
  FUN_ram_0008e6e0(param_1,param_1 + 0x90);
  FUN_ram_0008e6e0(param_1,param_1 + 0xa0);
  FUN_ram_0008e6e0(param_1,param_1 + 0xb0);
  FUN_ram_0008e6e0(param_1,param_1 + 0xc0);
  FUN_ram_0008e6e0(param_1,param_1 + 0x3e0);
  FUN_ram_0008e6e0(param_1,param_1 + 0x1c0);
  FUN_ram_0008e6e0(param_1,param_1 + 0x2d0);
  FUN_ram_0009cf72(param_1);
  return;
}


/* ---- disassembly ----
ram:0009cba2  add -0xc,sp
ram:0009cba4  st.w lp,0x8[sp]
ram:0009cba8  st.w r29,0x4[sp]
ram:0009cbac  mov r6,r29
ram:0009cbae  mov 0x1,r17
ram:0009cbb0  st.b r17,0x94[r29]
ram:0009cbb4  movea 0x90,r29,r6
ram:0009cbb8  mov 0x0,r7
ram:0009cbba  jarl 0x0008b3de,lp
ram:0009cbbe  movea 0x90,r29,r6
ram:0009cbc2  movea 0x21,r0,r7
ram:0009cbc6  mov 0x0,r8
ram:0009cbc8  jarl 0x0008b558,lp
ram:0009cbcc  mov 0x2,r16
ram:0009cbce  st.b r16,0xa4[r29]
ram:0009cbd2  movea 0xa0,r29,r6
ram:0009cbd6  mov 0x0,r7
ram:0009cbd8  jarl 0x0008b3de,lp
ram:0009cbdc  movea 0xa0,r29,r6
ram:0009cbe0  mov 0xd,r7
ram:0009cbe2  mov 0x1,r8
ram:0009cbe4  jarl 0x0008b536,lp
ram:0009cbe8  mov 0x3,r15
ram:0009cbea  st.b r15,0xb4[r29]
ram:0009cbee  movea 0xb0,r29,r6
ram:0009cbf2  mov 0x0,r7
ram:0009cbf4  jarl 0x0008b3de,lp
ram:0009cbf8  movea 0xb0,r29,r6
ram:0009cbfc  mov 0x4,r7
ram:0009cbfe  movea 0x22,r0,r8
ram:0009cc02  jarl 0x0008b536,lp
ram:0009cc06  mov 0x4,r14
ram:0009cc08  st.b r14,0xc4[r29]
ram:0009cc0c  movea 0xc0,r29,r6
ram:0009cc10  mov 0x0,r7
ram:0009cc12  jarl 0x0008b3de,lp
ram:0009cc16  movea 0xc0,r29,r6
ram:0009cc1a  mov 0xc,r7
ram:0009cc1c  movea 0x20,r0,r8
ram:0009cc20  jarl 0x0008b536,lp
ram:0009cc24  mov 0x6,r13
ram:0009cc26  st.b r13,0x3e4[r29]
ram:0009cc2a  movea 0x3e0,r29,r6
ram:0009cc2e  movea 0x100,r0,r7
ram:0009cc32  jarl 0x0008b3de,lp
ram:0009cc36  mov 0x7,r12
ram:0009cc38  st.b r12,0x1c4[r29]
ram:0009cc3c  movea 0x1c0,r29,r6
ram:0009cc40  movea 0x100,r0,r7
ram:0009cc44  jarl 0x0008b3de,lp
ram:0009cc48  mov 0x8,r11
ram:0009cc4a  st.b r11,0x2d4[r29]
ram:0009cc4e  movea 0x2d0,r29,r6
ram:0009cc52  movea 0x100,r0,r7
ram:0009cc56  jarl 0x0008b3de,lp
ram:0009cc5a  mov 0x5,r10
ram:0009cc5c  st.b r10,0xd4[r29]
ram:0009cc60  movea 0xd0,r29,r6
ram:0009cc64  movea 0x4100,r0,r7
ram:0009cc68  jarl 0x0008b3de,lp
ram:0009cc6c  movea 0xd0,r29,r6
ram:0009cc70  movea 0x21,r0,r7
ram:0009cc74  mov 0x1,r8
ram:0009cc76  jarl 0x0008b558,lp
ram:0009cc7a  mov 0x6,r17
ram:0009cc7c  st.b r17,0xe4[r29]
ram:0009cc80  movea 0xe0,r29,r6
ram:0009cc84  movea 0x1100,r0,r7
ram:0009cc88  jarl 0x0008b3de,lp
ram:0009cc8c  movea 0xe0,r29,r6
ram:0009cc90  mov 0x0,r7
ram:0009cc92  jarl 0x0008c858,lp
ram:0009cc96  movea 0xe0,r29,r6
ram:0009cc9a  mov 0x1,r7
ram:0009cc9c  jarl 0x0008c80e,lp
ram:0009cca0  movea 0xe0,r29,r6
ram:0009cca4  mov 0x0,r7
ram:0009cca6  jarl 0x0008c828,lp
ram:0009ccaa  movea 0xe0,r29,r6
ram:0009ccae  mov 0xc,r7
ram:0009ccb0  jarl 0x0008c806,lp
ram:0009ccb4  movea 0xe0,r29,r6
ram:0009ccb8  mov -0xc,r7
ram:0009ccba  jarl 0x0008c7fe,lp
ram:0009ccbe  jarl 0x0009e864,lp
ram:0009ccc2  mov r10,r6
ram:0009ccc4  jarl 0x0009e924,lp
ram:0009ccc8  mov r10,r16
ram:0009ccca  cmp 0xc,r16
ram:0009cccc  ble 0x0009ccd2
ram:0009ccce  mov 0xc,r10
ram:0009ccd0  br 0x0009ccda
ram:0009ccd2  LAB_ram_0009ccd2: mov r10,r15
ram:0009ccd4  cmp -0xc,r15
ram:0009ccd6  bge 0x0009ccda
ram:0009ccd8  mov -0xc,r10
ram:0009ccda  LAB_ram_0009ccda: movea 0xe0,r29,r6
ram:0009ccde  mov r10,r14
ram:0009cce0  mov r14,r13
ram:0009cce2  mov r13,r7
ram:0009cce4  jarl 0x0008c7da,lp
ram:0009cce8  mov 0xd9fe8,r12
ram:0009ccee  movea 0x0,sp,r11
ram:0009ccf2  ld.h 0x0[r12],r10
ram:0009ccf6  st.h r10,0x0[r11]
ram:0009ccfa  ld.h 0x2[r12],r17
ram:0009ccfe  st.h r17,0x2[r11]
ram:0009cd02  movea 0xe0,r29,r6
ram:0009cd06  movea 0x0,sp,r7
ram:0009cd0a  mov 0x1,r8
ram:0009cd0c  jarl 0x0008c888,lp
ram:0009cd10  movea 0x2b,r0,r16
ram:0009cd14  st.h r16,0x0[sp]
ram:0009cd18  movea 0xe0,r29,r6
ram:0009cd1c  movea 0x0,sp,r7
ram:0009cd20  mov 0x1,r8
ram:0009cd22  jarl 0x0008c90e,lp
ram:0009cd26  mov r29,r6
ram:0009cd28  movea 0x90,r29,r7
ram:0009cd2c  jarl 0x0008e6e0,lp
ram:0009cd30  mov r29,r6
ram:0009cd32  movea 0xa0,r29,r7
ram:0009cd36  jarl 0x0008e6e0,lp
ram:0009cd3a  mov r29,r6
ram:0009cd3c  movea 0xb0,r29,r7
ram:0009cd40  jarl 0x0008e6e0,lp
ram:0009cd44  mov r29,r6
ram:0009cd46  movea 0xc0,r29,r7
ram:0009cd4a  jarl 0x0008e6e0,lp
ram:0009cd4e  mov r29,r6
ram:0009cd50  movea 0x3e0,r29,r7
ram:0009cd54  jarl 0x0008e6e0,lp
ram:0009cd58  mov r29,r6
ram:0009cd5a  movea 0x1c0,r29,r7
ram:0009cd5e  jarl 0x0008e6e0,lp
ram:0009cd62  mov r29,r6
ram:0009cd64  movea 0x2d0,r29,r7
ram:0009cd68  jarl 0x0008e6e0,lp
ram:0009cd6c  mov r29,r6
ram:0009cd6e  jarl 0x0009cf72,lp
ram:0009cd72  ld.w 0x8[sp],lp
ram:0009cd76  ld.w 0x4[sp],r29
ram:0009cd7a  add 0xc,sp
ram:0009cd7c  jmp [lp]
*/
