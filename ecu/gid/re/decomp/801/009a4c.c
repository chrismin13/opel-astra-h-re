// FUN_ram_00009a4c @ ram:00009a4c  (262 bytes)

void FUN_ram_00009a4c(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  FUN_ram_00009792();
  do {
    while( true ) {
      while( true ) {
        do {
          FUN_ram_00008fc2(7,10);
          uVar2 = uVar2 + 1;
        } while (uVar2 == 0);
        for (uVar1 = 1; (uVar1 & uVar2) == 0; uVar1 = uVar1 << 1) {
        }
        FUN_ram_000097c2();
        if (0x3f < uVar1) break;
        if (uVar1 < 8) {
          if (uVar1 == 1) {
            FUN_ram_000097dc();
          }
          else if (uVar1 == 2) {
            FUN_ram_0000984e();
          }
          else if (uVar1 == 4) {
            FUN_ram_00009894();
          }
        }
        else if (uVar1 == 8) {
          FUN_ram_000098da();
        }
        else if (uVar1 == 0x10) {
          FUN_ram_00009920();
        }
        else if (uVar1 == 0x20) {
          FUN_ram_00009986();
        }
      }
      if (0x3ff < uVar1) break;
      if (uVar1 == 0x40) {
        FUN_ram_000099f0();
      }
      else if (uVar1 == 0x80) {
        FUN_ram_00009a06();
      }
      else if (uVar1 == 0x100) {
        FUN_ram_00009a08();
      }
      else if (uVar1 == 0x200) {
        FUN_ram_00009a0a();
      }
    }
    if (uVar1 == 0x400) {
      FUN_ram_00009a0c();
    }
    else if (uVar1 == 0x800) {
      FUN_ram_00009a46();
    }
    else if (uVar1 == 0x1000) {
      FUN_ram_00009a48();
    }
    else if (uVar1 == 0x2000) {
      FUN_ram_00009a4a();
    }
  } while( true );
}


/* ---- disassembly ----
ram:00009a4c  add -0xc,sp
ram:00009a4e  st.w lp,0x8[sp]
ram:00009a52  st.w r28,0x4[sp]
ram:00009a56  st.w r29,0x0[sp]
ram:00009a5a  mov 0x0,r29
ram:00009a5c  jarl 0x00009792,lp
ram:00009a60  LAB_ram_00009a60: mov 0x7,r6
ram:00009a62  mov 0xa,r7
ram:00009a64  jarl 0x00008fc2,lp
ram:00009a68  add 0x1,r29
ram:00009a6a  cmp r0,r29
ram:00009a6c  be 0x00009a60
ram:00009a6e  mov 0x1,r28
ram:00009a70  br 0x00009a74
ram:00009a72  LAB_ram_00009a72: shl 0x1,r28
ram:00009a74  LAB_ram_00009a74: mov r28,r17
ram:00009a76  and r29,r17
ram:00009a78  cmp r0,r17
ram:00009a7a  be 0x00009a72
ram:00009a7c  jarl 0x000097c2,lp
ram:00009a80  mov r28,r10
ram:00009a82  movea 0x40,r0,r18
ram:00009a86  cmp r18,r10
ram:00009a88  bnc 0x00009ab2
ram:00009a8a  cmp 0x8,r10
ram:00009a8c  bnc 0x00009a9c
ram:00009a8e  cmp 0x1,r10
ram:00009a90  be 0x00009afe
ram:00009a92  cmp 0x2,r10
ram:00009a94  be 0x00009b04
ram:00009a96  cmp 0x4,r10
ram:00009a98  be 0x00009b0a
ram:00009a9a  br 0x00009a60
ram:00009a9c  LAB_ram_00009a9c: cmp 0x8,r10
ram:00009a9e  be 0x00009b10
ram:00009aa0  movea 0x10,r0,r18
ram:00009aa4  cmp r18,r10
ram:00009aa6  be 0x00009b16
ram:00009aa8  movea 0x20,r0,r18
ram:00009aac  cmp r18,r10
ram:00009aae  be 0x00009b1c
ram:00009ab0  br 0x00009a60
ram:00009ab2  LAB_ram_00009ab2: movea 0x400,r0,r18
ram:00009ab6  cmp r18,r10
ram:00009ab8  bnc 0x00009adc
ram:00009aba  movea 0x40,r0,r18
ram:00009abe  cmp r18,r10
ram:00009ac0  be 0x00009b22
ram:00009ac2  movea 0x80,r0,r18
ram:00009ac6  cmp r18,r10
ram:00009ac8  be 0x00009b28
ram:00009aca  movea 0x100,r0,r18
ram:00009ace  cmp r18,r10
ram:00009ad0  be 0x00009b2e
ram:00009ad2  movea 0x200,r0,r18
ram:00009ad6  cmp r18,r10
ram:00009ad8  be 0x00009b34
ram:00009ada  br 0x00009a60
ram:00009adc  LAB_ram_00009adc: movea 0x400,r0,r18
ram:00009ae0  cmp r18,r10
ram:00009ae2  be 0x00009b3a
ram:00009ae4  movea 0x800,r0,r18
ram:00009ae8  cmp r18,r10
ram:00009aea  be 0x00009b40
ram:00009aec  movea 0x1000,r0,r18
ram:00009af0  cmp r18,r10
ram:00009af2  be 0x00009b46
ram:00009af4  movea 0x2000,r0,r18
ram:00009af8  cmp r18,r10
ram:00009afa  be 0x00009b4c
ram:00009afc  br 0x00009a60
ram:00009afe  LAB_ram_00009afe: jarl 0x000097dc,lp
ram:00009b02  br 0x00009a60
ram:00009b04  LAB_ram_00009b04: jarl 0x0000984e,lp
ram:00009b08  br 0x00009a60
ram:00009b0a  LAB_ram_00009b0a: jarl 0x00009894,lp
ram:00009b0e  br 0x00009a60
ram:00009b10  LAB_ram_00009b10: jarl 0x000098da,lp
ram:00009b14  br 0x00009a60
ram:00009b16  LAB_ram_00009b16: jarl 0x00009920,lp
ram:00009b1a  br 0x00009a60
ram:00009b1c  LAB_ram_00009b1c: jarl 0x00009986,lp
ram:00009b20  br 0x00009a60
ram:00009b22  LAB_ram_00009b22: jarl 0x000099f0,lp
ram:00009b26  br 0x00009a60
ram:00009b28  LAB_ram_00009b28: jarl 0x00009a06,lp
ram:00009b2c  br 0x00009a60
ram:00009b2e  LAB_ram_00009b2e: jarl 0x00009a08,lp
ram:00009b32  br 0x00009a60
ram:00009b34  LAB_ram_00009b34: jarl 0x00009a0a,lp
ram:00009b38  br 0x00009a60
ram:00009b3a  LAB_ram_00009b3a: jarl 0x00009a0c,lp
ram:00009b3e  br 0x00009a60
ram:00009b40  LAB_ram_00009b40: jarl 0x00009a46,lp
ram:00009b44  br 0x00009a60
ram:00009b46  LAB_ram_00009b46: jarl 0x00009a48,lp
ram:00009b4a  br 0x00009a60
ram:00009b4c  LAB_ram_00009b4c: jarl 0x00009a4a,lp
ram:00009b50  br 0x00009a60
*/
